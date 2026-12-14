#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "RU");
    const int SIZE = 256;

    // --- Задание 1 ---
    cout << "=== Задание 1 ===" << endl;
    char s1[SIZE];
    cout << "Введите строку: ";
    cin.getline(s1, SIZE);

    for (int i = 0; s1[i] != '\0'; i++) {
        if (s1[i] == ' ') {
            s1[i] = '\t';
        }
    }
    cout << "Результат: " << s1 << endl << endl;

    // --- Задание 2 ---
    cout << "=== Задание 2 ===" << endl;
    char s2[SIZE];
    cout << "Введите строку: ";
    cin.getline(s2, SIZE);

    int letters = 0, digits = 0, others = 0;
    for (int i = 0; s2[i] != '\0'; i++) {
        char c = s2[i];
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') ||
            (c >= 'А' && c <= 'Я') || (c >= 'а' && c <= 'я') || c == 'Ё' || c == 'ё') {
            letters++;
        }
        else if (c >= '0' && c <= '9') {
            digits++;
        }
        else {
            others++;
        }
    }
    cout << "Букв: " << letters << ", цифр: " << digits << ", остальных символов: " << others << endl << endl;

    // --- Задание 3 ---
    cout << "=== Задание 3 ===" << endl;
    char s3[SIZE];
    cout << "Введите предложение: ";
    cin.getline(s3, SIZE);

    int words = 0;
    bool inWord = false;
    for (int i = 0; s3[i] != '\0'; i++) {
        if (s3[i] != ' ' && s3[i] != '\t') {
            if (!inWord) {
                words++;
                inWord = true;
            }
        }
        else {
            inWord = false;
        }
    }
    cout << "Количество слов: " << words << endl << endl;

    // --- Задание 4 ---
    cout << "=== Задание 4 ===" << endl;
    char s4[SIZE];
    cout << "Введите строку: ";
    cin.getline(s4, SIZE);

    size_t len4 = strlen(s4);
    bool isPalindrome = true;
    if (len4 == 0) {
        isPalindrome = false;
    }
    else {
        for (size_t i = 0; i < len4 / 2; i++) {
            if (s4[i] != s4[len4 - 1 - i]) {
                isPalindrome = false;
                break;
            }
        }
    }

    if (isPalindrome) {
        cout << "Строка является палиндромом" << endl;
    }
    else {
        cout << "Строка не является палиндромом" << endl;
    }

    return 0;
}