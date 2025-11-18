// lab13_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "Vector.h"
#include "FunctionTemplates.h"
#include <iostream>
int main()
{
    try {
        std::cout << "=== Testing Vector Template ===" << std::endl;
        std::cout << "Operations: SUBTRACTION and SCALAR PRODUCT" << std::endl;

        // Тестування з цілими числами
        std::cout << "\n--- Integer Vectors ---" << std::endl;
        Vector<int> v1(3), v2(3);

        std::cout << "Enter 3 elements for vector 1: ";
        std::cin >> v1;
        std::cout << "Enter 3 elements for vector 2: ";
        std::cin >> v2;

        std::cout << "Vector 1: " << v1 << std::endl;
        std::cout << "Vector 2: " << v2 << std::endl;

        // ОПЕРАЦІЯ ВІДНІМАННЯ
        Vector<int> v3 = v1 - v2;
        std::cout << "Subtraction (v1 - v2): " << v3 << std::endl;

        // СКАЛЯРНИЙ ДОБУТОК
        int dotProduct = v1 * v2;
        std::cout << "Scalar product (v1 * v2): " << dotProduct << std::endl;

        // Складені операції
        v1 -= v2;
        std::cout << "After v1 -= v2: " << v1 << std::endl;

        // Норма вектора
        std::cout << "Norm of v1: " << v1.norm() << std::endl;

        // Тестування з дійсними числами
        std::cout << "\n--- Double Vectors ---" << std::endl;
        Vector<double> v4(2), v5(2);

        v4[0] = 5.5; v4[1] = 3.3;
        v5[0] = 2.2; v5[1] = 1.1;

        std::cout << "Vector 4: " << v4 << std::endl;
        std::cout << "Vector 5: " << v5 << std::endl;
        std::cout << "Subtraction (v4 - v5): " << (v4 - v5) << std::endl;
        std::cout << "Scalar product (v4 * v5): " << (v4 * v5) << std::endl;
        std::cout << "Norm of v4: " << v4.norm() << std::endl;

        // Демонстрація шаблону функції
        std::cout << "\n=== Testing Function Template ===" << std::endl;

        int arr1[] = { 1, 2, 3, 4, 5 };
        int arr2[] = { 1, 2, 2, 4, 5 };

        std::cout << "Array 1 has no duplicate neighbors: "
            << (hasNoDuplicateNeighbors(arr1, 5) ? "YES" : "NO") << std::endl;
        std::cout << "Array 2 has no duplicate neighbors: "
            << (hasNoDuplicateNeighbors(arr2, 5) ? "YES" : "NO") << std::endl;

    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}

