#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

// Вспомогательная функция для вывода массива на экран
void PrintArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Функция для Задания 1: минимум и максимум (значение и индекс) в массиве
void FindMinMax(int arr[], int size) {
    int minVal = arr[0];
    int minIndex = 0;
    int maxVal = arr[0];
    int maxIndex = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
            minIndex = i;
        }
        if (arr[i] > maxVal) {
            maxVal = arr[i];
            maxIndex = i;
        }
    }

    cout << "Min: " << minVal << " (index: " << minIndex << ")\n";
    cout << "Max: " << maxVal << " (index: " << maxIndex << ")\n";
}

// Функция для Задания 2: изменение порядка элементов массива на противоположный
void ReverseArray(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

// Вспомогательная функция для проверки одного числа на простоту
bool IsPrime(int num) {
    if (num <= 1) {
        return false;
    }
    for (int i = 2; i < num; i++) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

// Функция для Задания 3: количество простых чисел в массиве
int CountPrimes(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (IsPrime(arr[i])) {
            count++;
        }
    }
    return count;
}

int main() {
    srand(time(NULL));

    const int size = 10;
    int arr[size];

    // Заполняем массив случайными числами от 1 до 30
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 30 + 1;
    }

    cout << "Initial array: ";
    PrintArray(arr, size);
    cout << "\n";

    // ЗАДАНИЕ 1. Минимум и максимум в массиве
    cout << "--- Task 1 ---\n";
    FindMinMax(arr, size);
    cout << "\n";

    // ЗАДАНИЕ 2. Разворот массива
    cout << "--- Task 2 ---\n";
    ReverseArray(arr, size);
    cout << "Reversed array: ";
    PrintArray(arr, size);
    cout << "\n";

    // ЗАДАНИЕ 3. Количество простых чисел в массиве
    cout << "--- Task 3 ---\n";
    int primesCount = CountPrimes(arr, size);
    cout << "Count of prime numbers: " << primesCount << endl;

    return 0;
}
