// lab14_2_OOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <list>
#include <algorithm>
#include <ctime>
#include <vector>

using namespace std;

// Функція для генерації випадкових чисел
int RandomNumber() {
    return rand() % 10 + 1; // числа від 1 до 10 (для більшої ймовірності повторень)
}

// Функція для виведення списку
void printList(const list<int>& lst) {
    cout << "List: [ ";
    for (int value : lst) {
        cout << value << " ";
    }
    cout << "]" << endl;
}

// Структура для зберігання пари сусідніх елементів
struct NeighborPair {
    int first;
    int second;
    int position;
};

// Функція для пошуку пар сусідніх елементів з однаковими значеннями
list<NeighborPair> findDuplicateNeighbors(const list<int>& lst) {
    list<NeighborPair> result;

    if (lst.empty() || lst.size() < 2) {
        return result;
    }

    auto it1 = lst.begin();
    auto it2 = next(lst.begin());
    int position = 0;

    while (it2 != lst.end()) {
        if (*it1 == *it2) {
            NeighborPair pair;
            pair.first = *it1;
            pair.second = *it2;
            pair.position = position;
            result.push_back(pair);
        }

        ++it1;
        ++it2;
        ++position;
    }

    return result;
}

// Функція для виведення знайдених пар
void printDuplicatePairs(const list<NeighborPair>& pairs) {
    if (pairs.empty()) {
        cout << "No pairs of adjacent elements with the same values ​​were found." << endl;
        return;
    }

    cout << "Found pairs of adjacent elements with the same values:" << endl;
    for (const auto& pair : pairs) {
        cout << "Position " << pair.position << ": ("
            << pair.first << ", " << pair.second << ")" << endl;
    }
}

// Функція для створення та заповнення списку
list<int> createList(int n) {
    list<int> lst(n);
    generate(lst.begin(), lst.end(), RandomNumber);
    return lst;
}

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    int n;
    cout << "Enter the number of list items: ";
    cin >> n;

    if (n <= 0) {
        cout << "Error: number of elements must be positive!" << endl;
        return 1;
    }

    // Створюємо список
    list<int> myList = createList(n);

    // Виводимо список
    printList(myList);

    // Шукаємо пари сусідніх елементів з однаковими значеннями
    list<NeighborPair> duplicatePairs = findDuplicateNeighbors(myList);

    // Виводимо результат
    printDuplicatePairs(duplicatePairs);

    // Додаткова інформація
    cout << "Total pairs found: " << duplicatePairs.size() << endl;

    return 0;
}

