#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

// Вспомогательная функция для вывода массива
void PrintArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Функция для Задания 1: сортировка по убыванию (1) или возрастанию (0)
void SortArray(int arr[], int size, int order = 1) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (order == 1) {
                // По убыванию
                if (arr[j] < arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
            else {
                // По возрастанию
                if (arr[j] > arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }
}

// Функция для Задания 2: сортировка элементов между крайними отрицательными
void SortBetweenNegatives(int arr[], int size) {
    int left = -1;
    int right = -1;

    // Ищем самый левый отрицательный элемент
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) {
            left = i;
            break;
        }
    }

    // Ищем самый правый отрицательный элемент
    for (int i = size - 1; i >= 0; i--) {
        if (arr[i] < 0) {
            right = i;
            break;
        }
    }

    cout << "Left negative index: " << left << ", Right negative index: " << right << endl;

    // Сортируем элементы строго между left и right по возрастанию
    if (left != -1 && right != -1 && right - left > 1) {
        for (int i = left + 1; i < right - 1; i++) {
            for (int j = left + 1; j < right - 1 - (i - (left + 1)); j++) {
                if (arr[j] > arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }
}

// Функции для Задания 3: перемешивание, линейный поиск и частичная сортировка
void ShuffleArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        int randIdx = rand() % size;
        int temp = arr[i];
        arr[i] = arr[randIdx];
        arr[randIdx] = temp;
    }
}

int LinearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

void SortPartsAroundPos(int arr[], int size, int pos) {
    // Слева от pos сортируем по убыванию (индексы от 0 до pos - 1)
    for (int i = 0; i < pos - 1; i++) {
        for (int j = 0; j < pos - 1 - i; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Справа от pos сортируем по возрастанию (индексы от pos + 1 до size - 1)
    for (int i = pos + 1; i < size - 1; i++) {
        for (int j = pos + 1; j < size - 1 - (i - (pos + 1)); j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    srand(time(NULL));

    // ЗАДАНИЕ 1. Сортировка по возрастанию или убыванию
    cout << "--- Task 1 ---\n";
    const int size1 = 10;
    int arr1[size1];

    for (int i = 0; i < size1; i++) {
        arr1[i] = rand() % 100;
    }

    cout << "Original array: ";
    PrintArray(arr1, size1);

    SortArray(arr1, size1); // По умолчанию параметр = 1 (убывание)
    cout << "Sorted descending (default = 1): ";
    PrintArray(arr1, size1);

    SortArray(arr1, size1, 0); // Параметр = 0 (возрастание)
    cout << "Sorted ascending (0): ";
    PrintArray(arr1, size1);
    cout << "\n";


    // ЗАДАНИЕ 2. Сортировка между крайними отрицательными элементами
    cout << "--- Task 2 ---\n";
    const int size2 = 12;
    int arr2[size2];

    for (int i = 0; i < size2; i++) {
        arr2[i] = rand() % 41 - 20; // Диапазон от -20 до +20
    }

    cout << "Original array: ";
    PrintArray(arr2, size2);

    SortBetweenNegatives(arr2, size2);

    cout << "Result array:   ";
    PrintArray(arr2, size2);
    cout << "\n";


    // ЗАДАНИЕ 3. Перемешивание, поиск и сортировка частей массива
    cout << "--- Task 3 ---\n";
    const int size3 = 20;
    int arr3[size3];

    for (int i = 0; i < size3; i++) {
        arr3[i] = i + 1; // Значения от 1 до 20
    }

    ShuffleArray(arr3, size3);
    cout << "Shuffled array: ";
    PrintArray(arr3, size3);

    int randomNum = rand() % 20 + 1;
    int pos = LinearSearch(arr3, size3, randomNum);
    cout << "Random number: " << randomNum << " -> found at index: " << pos << endl;

    SortPartsAroundPos(arr3, size3, pos);
    cout << "Sorted parts:   ";
    PrintArray(arr3, size3);

    return 0;
}
