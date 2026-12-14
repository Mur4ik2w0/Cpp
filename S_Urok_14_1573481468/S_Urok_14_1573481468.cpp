#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "RU");
    const int SIZE = 100;

    // --- Задание 1 ---
    cout << "=== Задание 1 ===" << endl;
    char s1[SIZE];
    cout << "Введите строку: ";
    cin.getline(s1, SIZE);

    size_t occupied = strlen(s1);
    size_t freeSpace = (occupied < SIZE - 1) ? (SIZE - 1 - occupied) : 0; // с учетом завершающего '\0'
    cout << "Занято символов: " << occupied << ", свободно элементов: " << freeSpace << endl << endl;

    // --- Задание 2 ---
    cout << "=== Задание 2 ===" << endl;
    char s2[SIZE], sub[SIZE];
    int m, n;
    cout << "Введите строку: ";
    cin.getline(s2, SIZE);
    cout << "Введите m и n (с какого по какой символ, от 1): ";
    cin >> m >> n;
    cin.ignore();

    size_t len2 = strlen(s2);
    int idx = 0;
    cout << "Отрезок: ";
    if (m >= 1 && n >= m && static_cast<size_t>(n) <= len2) {
        for (int i = m - 1; i < n; i++) {
            cout << s2[i];
            sub[idx++] = s2[i];
        }
    }
    sub[idx] = '\0';
    cout << "\nСохранено в другой массив: " << sub << endl << endl;

    // --- Задание 3 ---
    cout << "=== Задание 3 ===" << endl;
    char s3[SIZE], res3[SIZE];
    cout << "Введите строку: ";
    cin.getline(s3, SIZE);
    cout << "Введите m и n для удаления (от 1): ";
    cin >> m >> n;
    cin.ignore();

    size_t len3 = strlen(s3);
    int rIdx = 0;
    if (m >= 1 && n >= m && static_cast<size_t>(n) <= len3) {
        for (size_t i = 0; i < len3; i++) {
            if (static_cast<int>(i) < m - 1 || static_cast<int>(i) >= n) {
                res3[rIdx++] = s3[i];
            }
        }
        res3[rIdx] = '\0';
        strcpy(s3, res3);
    }
    cout << "Строка после удаления: " << s3 << endl << endl;

    // --- Задание 4 ---
    cout << "=== Задание 4 ===" << endl;
    char s4[SIZE], ch4;
    cout << "Введите строку: ";
    cin.getline(s4, SIZE);
    cout << "Введите символ: ";
    cin >> ch4;
    cin.ignore();

    cout << "Номера совпадений: ";
    bool found4 = false;
    for (int i = 0; s4[i] != '\0'; i++) {
        if (s4[i] == ch4) {
            cout << (i + 1) << " ";
            found4 = true;
        }
    }
    if (!found4) cout << "нет совпадений";
    cout << endl << endl;

    // --- Задание 5 ---
    cout << "=== Задание 5 ===" << endl;
    char s5[SIZE], ch5;
    cout << "Введите строку: ";
    cin.getline(s5, SIZE);
    cout << "Введите символ: ";
    cin >> ch5;
    cin.ignore();

    char* lastPtr = strrchr(s5, ch5);
    if (lastPtr != NULL) {
        size_t pos = static_cast<size_t>(lastPtr - s5) + 1;
        cout << "Номер последнего совпадения: " << pos << endl;
    }
    else {
        cout << "Совпадений не найдено" << endl;
    }

    return 0;
}