#pragma once
#include <iostream>
#include <stdexcept>
#include <cmath>

template <class T>
class Vector {
private:
    T* data;        // внутрішній масив
    int size;       // кількість елементів

public:
    // Конструктори та деструктор
    Vector(int newSize);
    Vector(const Vector<T>& other);
    ~Vector();

    // Операції доступу
    T& operator[](int index);
    const T& operator[](int index) const;
    int getSize() const { return size; }

    // Операції присвоєння
    Vector<T>& operator=(const Vector<T>& other);

    Vector<T> operator-(const Vector<T>& other) const;  // ВІДНІМАННЯ
    T operator*(const Vector<T>& other) const;          // СКАЛЯРНИЙ ДОБУТОК

    // Додаткові операції
    Vector<T>& operator-=(const Vector<T>& other);

    // Допоміжні методи
    double norm() const;  // норма вектора
    void print() const;

    // Дружні функції вводу/виводу
    template <class U>
    friend std::ostream& operator<<(std::ostream& os, const Vector<U>& vec);

    template <class U>
    friend std::istream& operator>>(std::istream& is, Vector<U>& vec);
};

// Конструктор ініціалізації
template <class T>
Vector<T>::Vector(int newSize) {
    if (newSize <= 0) {
        throw std::invalid_argument("Size must be positive");
    }
    size = newSize;
    data = new T[size];
    for (int i = 0; i < size; i++) {
        data[i] = T();
    }
}

// Конструктор копіювання
template <class T>
Vector<T>::Vector(const Vector<T>& other) {
    size = other.size;
    data = new T[size];
    for (int i = 0; i < size; i++) {
        data[i] = other.data[i];
    }
}

// Деструктор
template <class T>
Vector<T>::~Vector() {
    delete[] data;
}

// Оператор індексування
template <class T>
T& Vector<T>::operator[](int index) {
    if (index < 0 || index >= size) {
        throw std::out_of_range("Index out of range");
    }
    return data[index];
}

// Константний оператор індексування
template <class T>
const T& Vector<T>::operator[](int index) const {
    if (index < 0 || index >= size) {
        throw std::out_of_range("Index out of range");
    }
    return data[index];
}

// Оператор присвоєння
template <class T>
Vector<T>& Vector<T>::operator=(const Vector<T>& other) {
    if (this != &other) {
        delete[] data;
        size = other.size;
        data = new T[size];
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
    }
    return *this;
}

// ОПЕРАЦІЯ ВІДНІМАННЯ ВЕКТОРІВ
template <class T>
Vector<T> Vector<T>::operator-(const Vector<T>& other) const {
    if (size != other.size) {
        throw std::invalid_argument("Vectors must have the same size for subtraction");
    }

    Vector<T> result(size);
    for (int i = 0; i < size; i++) {
        result.data[i] = data[i] - other.data[i];
    }
    return result;
}

// СКАЛЯРНИЙ ДОБУТОК ВЕКТОРІВ
template <class T>
T Vector<T>::operator*(const Vector<T>& other) const {
    if (size != other.size) {
        throw std::invalid_argument("Vectors must have the same size for dot product");
    }

    T result = T();
    for (int i = 0; i < size; i++) {
        result += data[i] * other.data[i];
    }
    return result;
}

// Оператор складеного присвоєння з відніманням
template <class T>
Vector<T>& Vector<T>::operator-=(const Vector<T>& other) {
    if (size != other.size) {
        throw std::invalid_argument("Vectors must have the same size for subtraction");
    }

    for (int i = 0; i < size; i++) {
        data[i] -= other.data[i];
    }
    return *this;
}

// Норма вектора
template <class T>
double Vector<T>::norm() const {
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += static_cast<double>(data[i]) * static_cast<double>(data[i]);
    }
    return std::sqrt(sum);
}

// Виведення вектора
template <class T>
void Vector<T>::print() const {
    std::cout << "[ ";
    for (int i = 0; i < size; i++) {
        std::cout << data[i] << " ";
    }
    std::cout << "]" << std::endl;
}

// Оператор виводу
template <class T>
std::ostream& operator<<(std::ostream& os, const Vector<T>& vec) {
    os << "[ ";
    for (int i = 0; i < vec.size; i++) {
        os << vec.data[i] << " ";
    }
    os << "]";
    return os;
}

// Оператор вводу
template <class T>
std::istream& operator>>(std::istream& is, Vector<T>& vec) {
    for (int i = 0; i < vec.size; i++) {
        is >> vec.data[i];
    }
    return is;
}