// lab14_1_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <ctime>
#include <random>

using namespace std;

// Функція для генерації випадкових чисел
int RandomNumber() {
    return rand() % 100 + 1; // числа від 1 до 100
}

// Функція для виведення масиву
void printArray(const vector<int>& arr) {
    cout << "Array: [ ";
    for (int value : arr) {
        cout << value << " ";
    }
    cout << "]" << endl;
}

// Функція для обчислення середнього арифметичного непарних елементів
double calculateOddAverage(const vector<int>& arr) {
    vector<int> oddElements;

    // Копіюємо непарні елементи в новий вектор
    copy_if(arr.begin(), arr.end(), back_inserter(oddElements),
        [](int x) { return x % 2 != 0; });

    if (oddElements.empty()) {
        return 0.0;
    }

    // Обчислюємо суму непарних елементів
    int sum = accumulate(oddElements.begin(), oddElements.end(), 0);

    return static_cast<double>(sum) / oddElements.size();
}

// Функція для створення та заповнення масиву
vector<int> createArray(int n) {
    vector<int> arr(n);
    generate(arr.begin(), arr.end(), RandomNumber);
    return arr;
}

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    int n;
    cout << "Enter the number of array elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Error: number of array elements must be positive!" << endl;
        return 1;
    }

    // Створюємо масив
    vector<int> array = createArray(n);

    // Виводимо масив
    printArray(array);

    // Обчислюємо середнє арифметичне непарних елементів
    double average = calculateOddAverage(array);

    // Виводимо результат
    cout << "Arithmetic mean of odd elements: " << average << endl;

    return 0;
}


