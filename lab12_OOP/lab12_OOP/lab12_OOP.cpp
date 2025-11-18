// lab12_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <stdexcept>
#include <cstdlib>
#include <sstream>
using namespace std;

// Власні класи винятків
class Empty {};
class Error {
    string message;
public:
    Error(const string& msg) : message(msg) {}
    string What() const { return message; }
};
class E {
    string message;
public:
    E(const string& msg) : message(msg) {}
    string What() const { return message; }
};

// Допоміжна функція для перетворення double в string
string doubleToString(double value) {
    stringstream ss;
    ss << value;
    return ss.str();
}

// 1. Без специфікації виняткових ситуацій
void SolveQuadratic1(double a, double b, double c) {
    if (a == 0) throw invalid_argument("Coefficient 'a' cannot be zero");

    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) throw "Negative discriminant";

    double x1 = (-b + sqrt(discriminant)) / (2 * a);
    double x2 = (-b - sqrt(discriminant)) / (2 * a);

    cout << "Roots: x1 = " << x1 << ", x2 = " << x2 << endl;
}

// 2. Із специфікацією throw()
void SolveQuadratic2(double a, double b, double c) throw() {
    if (a == 0) throw invalid_argument("Coefficient 'a' cannot be zero");

    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) throw "Negative discriminant";

    double x1 = (-b + sqrt(discriminant)) / (2 * a);
    double x2 = (-b - sqrt(discriminant)) / (2 * a);

    cout << "Roots: x1 = " << x1 << ", x2 = " << x2 << endl;
}

// 3. З конкретною специфікацією стандартної виняткової ситуації
void SolveQuadratic3(double a, double b, double c) throw(invalid_argument, domain_error) {
    if (a == 0) throw invalid_argument("Coefficient 'a' cannot be zero");

    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) throw domain_error("Negative discriminant");

    double x1 = (-b + sqrt(discriminant)) / (2 * a);
    double x2 = (-b - sqrt(discriminant)) / (2 * a);

    cout << "Roots: x1 = " << x1 << ", x2 = " << x2 << endl;
}

// 4. Специфікація з власною винятковою ситуацією (порожній клас)
void SolveQuadratic4(double a, double b, double c) throw(Empty) {
    if (a == 0) throw invalid_argument("Coefficient 'a' cannot be zero");

    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) throw Empty();

    double x1 = (-b + sqrt(discriminant)) / (2 * a);
    double x2 = (-b - sqrt(discriminant)) / (2 * a);

    cout << "Roots: x1 = " << x1 << ", x2 = " << x2 << endl;
}

// 5. Специфікація з власною винятковою ситуацією (клас з полями)
void SolveQuadratic5(double a, double b, double c) throw(Error) {
    if (a == 0) throw Error("Coefficient 'a' cannot be zero");

    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) throw Error("Negative discriminant: " + doubleToString(discriminant));

    double x1 = (-b + sqrt(discriminant)) / (2 * a);
    double x2 = (-b - sqrt(discriminant)) / (2 * a);

    cout << "Roots: x1 = " << x1 << ", x2 = " << x2 << endl;
}

// 6. Специфікація з власною винятковою ситуацією (нащадок стандартної)
void SolveQuadratic6(double a, double b, double c) throw(E) {
    if (a == 0) throw E("Coefficient 'a' cannot be zero");

    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) throw E("Negative discriminant: " + doubleToString(discriminant));

    double x1 = (-b + sqrt(discriminant)) / (2 * a);
    double x2 = (-b - sqrt(discriminant)) / (2 * a);

    cout << "Roots: x1 = " << x1 << ", x2 = " << x2 << endl;
}

// Функції для обробки несподіваних винятків
void FU() {
    cout << "unexpected error! - bad_exception" << endl;
    throw;
}

void FT() {
    cout << "unknown error! - terminate" << endl;
    abort();
}

// Демонстрація передачі об'єкта-винятку різними способами
void TestExceptionByValue() throw(Error) {
    throw Error("Exception by value");
}

void TestExceptionByReference() throw(Error&) {
    throw Error("Exception by reference");
}

void TestExceptionByPointer() throw(Error*) {
    throw new Error("Exception by pointer");
}

int main() {
    set_unexpected(FU);
    set_terminate(FT);

    double a, b, c;
    cout << "Solving quadratic equation: ax^2 + bx + c = 0" << endl;
    cout << "Enter coefficients a, b, c: ";
    cin >> a >> b >> c;

    try {
        // Тестування різних варіантів функцій
        // cout << "Testing SolveQuadratic1: "; SolveQuadratic1(a, b, c);
        // cout << "Testing SolveQuadratic2: "; SolveQuadratic2(a, b, c);
        // cout << "Testing SolveQuadratic3: "; SolveQuadratic3(a, b, c);
        // cout << "Testing SolveQuadratic4: "; SolveQuadratic4(a, b, c);
        // cout << "Testing SolveQuadratic5: "; SolveQuadratic5(a, b, c);
        cout << "Testing SolveQuadratic6: "; SolveQuadratic6(a, b, c);

        // Тестування різних способів передачі винятків
        // TestExceptionByValue();
        // TestExceptionByReference();
        // TestExceptionByPointer();
    }
    catch (const char* msg) {
        cout << "catch (const char*) : " << msg << endl;
    }
    catch (int) {
        cout << "catch (int)" << endl;
    }
    catch (Empty) {
        cout << "catch (Empty)" << endl;
    }
    catch (Error e) {
        cout << "catch (Error) : " << e.What() << endl;
    }
    catch (E e) {
        cout << "catch (E) : " << e.What() << endl;
    }
    catch (invalid_argument& e) {
        cout << "catch (invalid_argument) : " << e.what() << endl;
    }
    catch (domain_error& e) {
        cout << "catch (domain_error) : " << e.what() << endl;
    }
    catch (bad_exception) {
        cout << "catch (bad_exception)" << endl;
    }
    catch (exception& e) {
        cout << "catch (exception) : " << e.what() << endl;
    }
    catch (...) {
        cout << "catch (...)" << endl;
    }

    system("pause");
    return 0;
}


