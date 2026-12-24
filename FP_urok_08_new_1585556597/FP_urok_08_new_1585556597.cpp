#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <string>
using namespace std;

// Функция для Задания 1: перевод числа в систему счисления от 2 до 36
void ConvertNumber(int number, int base) {
    char digits[] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char result[64];
    int index = 0;

    if (number == 0) {
        cout << 0;
        return;
    }

    while (number > 0) {
        result[index] = digits[number % base];
        number /= base;
        index++;
    }

    for (int i = index - 1; i >= 0; i--) {
        cout << result[i];
    }
}

// Функции для Задания 2: игра "Кубики"
void DrawDice(int value) {
    cout << "+-------+\n";
    if (value == 1) {
        cout << "|       |\n|   *   |\n|       |\n";
    }
    else if (value == 2) {
        cout << "| *     |\n|       |\n|     * |\n";
    }
    else if (value == 3) {
        cout << "| *     |\n|   *   |\n|     * |\n";
    }
    else if (value == 4) {
        cout << "| *   * |\n|       |\n| *   * |\n";
    }
    else if (value == 5) {
        cout << "| *   * |\n|   *   |\n| *   * |\n";
    }
    else if (value == 6) {
        cout << "| *   * |\n| *   * |\n| *   * |\n";
    }
    cout << "+-------+\n";
}

int RollTwoDice() {
    int d1 = rand() % 6 + 1;
    int d2 = rand() % 6 + 1;
    DrawDice(d1);
    DrawDice(d2);
    cout << "Rolled: " << d1 << " + " << d2 << " = " << d1 + d2 << "\n";
    return d1 + d2;
}

// Функция для Задания 3: вывод прямоугольника высотой N и шириной K
void DrawRectangle(int N, int K) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < K; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

// Функция для Задания 4: факториал числа
long long Factorial(int n) {
    long long res = 1;
    for (int i = 1; i <= n; i++) {
        res *= i;
    }
    return res;
}

// Функция для Задания 5: проверка на простое число
bool IsPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

// Функция для Задания 6: минимум и максимум (значение и индекс) в массиве
void FindMinMax(int arr[], int size) {
    int minVal = arr[0], minIdx = 0;
    int maxVal = arr[0], maxIdx = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
            minIdx = i;
        }
        if (arr[i] > maxVal) {
            maxVal = arr[i];
            maxIdx = i;
        }
    }

    cout << "Min: " << minVal << " (index " << minIdx << ")\n";
    cout << "Max: " << maxVal << " (index " << maxIdx << ")\n";
}

// Функция для Задания 7: разворот массива в обратном порядке
void ReverseArray(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

int main() {
    srand(time(NULL));

    // ЗАДАНИЕ 1. Перевод числа в другую систему счисления
    cout << "--- Task 1 ---\n";
    int num1, base;
    cout << "Enter positive number: ";
    cin >> num1;
    cout << "Enter base (2-36): ";
    cin >> base;
    cout << "Result: ";
    ConvertNumber(num1, base);
    cout << "\n\n";


    // ЗАДАНИЕ 2. Игра "Кубики"
    cout << "--- Task 2 ---\n";
    int firstTurn;
    cout << "Who goes first? (1 - Human, 2 - Computer): ";
    cin >> firstTurn;

    int humanTotal = 0, compTotal = 0;

    for (int round = 1; round <= 5; round++) {
        cout << "\n--- Round " << round << " ---\n";
        if (firstTurn == 1) {
            cout << "Human rolls:\n";
            humanTotal += RollTwoDice();
            cout << "Computer rolls:\n";
            compTotal += RollTwoDice();
        }
        else {
            cout << "Computer rolls:\n";
            compTotal += RollTwoDice();
            cout << "Human rolls:\n";
            humanTotal += RollTwoDice();
        }
    }

    cout << "\nHuman total: " << humanTotal << " (Average: " << humanTotal / 5.0 << ")\n";
    cout << "Computer total: " << compTotal << " (Average: " << compTotal / 5.0 << ")\n";

    if (humanTotal > compTotal) {
        cout << "Human wins!\n\n";
    }
    else if (compTotal > humanTotal) {
        cout << "Computer wins!\n\n";
    }
    else {
        cout << "Draw!\n\n";
    }


    // ЗАДАНИЕ 3. Прямоугольник N на K
    cout << "--- Task 3 ---\n";
    int height, width;
    cout << "Enter height N and width K: ";
    cin >> height >> width;
    DrawRectangle(height, width);
    cout << "\n";


    // ЗАДАНИЕ 4. Факториал числа
    cout << "--- Task 4 ---\n";
    int factNum;
    cout << "Enter number for factorial: ";
    cin >> factNum;
    cout << "Factorial: " << Factorial(factNum) << "\n\n";


    // ЗАДАНИЕ 5. Проверка числа на простоту
    cout << "--- Task 5 ---\n";
    int primeNum;
    cout << "Enter number to check if prime: ";
    cin >> primeNum;
    if (IsPrime(primeNum)) {
        cout << primeNum << " is a prime number.\n\n";
    }
    else {
        cout << primeNum << " is NOT a prime number.\n\n";
    }


    // ЗАДАНИЕ 6. Минимум и максимум массива
    cout << "--- Task 6 ---\n";
    const int size6 = 10;
    int arr6[size6];
    cout << "Array: ";
    for (int i = 0; i < size6; i++) {
        arr6[i] = rand() % 50;
        cout << arr6[i] << " ";
    }
    cout << endl;
    FindMinMax(arr6, size6);
    cout << "\n";


    // ЗАДАНИЕ 7. Переворот массива
    cout << "--- Task 7 ---\n";
    const int size7 = 8;
    int arr7[size7];
    cout << "Original array: ";
    for (int i = 0; i < size7; i++) {
        arr7[i] = rand() % 50;
        cout << arr7[i] << " ";
    }
    cout << endl;

    ReverseArray(arr7, size7);

    cout << "Reversed array: ";
    for (int i = 0; i < size7; i++) {
        cout << arr7[i] << " ";
    }
    cout << endl;

    return 0;
}
