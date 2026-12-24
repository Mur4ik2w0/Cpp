#include <iostream>
using namespace std;

int main() {
    // ЗАДАНИЕ 1. Делители чисел в диапазоне от A до B
    cout << "--- Task 1 ---\n";
    int A, B;
    cout << "Enter A: ";
    cin >> A;
    cout << "Enter B: ";
    cin >> B;

    for (int num = A; num <= B; num++) {
        int count = 0;
        cout << "Divisors for " << num << " - ";
        for (int d = 1; d <= num; d++) {
            if (num % d == 0) {
                cout << d << " ";
                count++;
            }
        }
        cout << "(total: " << count << ")\n";
    }
    cout << "\n";


    // ЗАДАНИЕ 2. Простые числа от 2 до 1000
    cout << "--- Task 2 ---\n";
    cout << "Prime numbers from 2 to 1000:\n";

    for (int num = 2; num <= 1000; num++) {
        int divisors = 0;
        for (int d = 1; d <= num; d++) {
            if (num % d == 0) {
                divisors++;
            }
        }
        // Простое число имеет ровно 2 делителя (1 и само себя)
        if (divisors == 2) {
            cout << num << " ";
        }
    }
    cout << "\n\n";


    // ЗАДАНИЕ 3. Фигура (снежинка / крест + диагонали)
    cout << "--- Task 3 ---\n";
    int size;
    cout << "Enter positive odd number for size: ";
    cin >> size;

    int mid = size / 2; // Индекс центральной строки и столбца

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            // Главная диагональ, побочная диагональ, центральная строка и столбец
            if (i == j || i + j == size - 1 || i == mid || j == mid) {
                cout << " * ";
            }
            else {
                cout << "   ";
            }
        }
        cout << endl;
    }
    cout << "\n";


    // ЗАДАНИЕ 4. Код от чемодана (без повторений)
    cout << "--- Task 4 ---\n";
    int combinations = 0;

    for (int i = 0; i <= 9; i++) {
        for (int j = 0; j <= 9; j++) {
            for (int k = 0; k <= 9; k++) {
                // Проверяем, что все три цифры разные
                if (i != j && i != k && j != k) {
                    cout << i << j << k << " ";
                    combinations++;
                }
            }
        }
    }

    int totalSeconds = combinations * 3;
    cout << "\nTotal combinations: " << combinations << endl;
    cout << "Worst case time: " << totalSeconds << " seconds (" << totalSeconds / 60 << " minutes)\n\n";


    // ЗАДАНИЕ 5. Зарплата 12 сотрудников за квартал
    cout << "--- Task 5 ---\n";
    double totalCompanySalary = 0;

    for (int emp = 1; emp <= 12; emp++) {
        double empQuarterSalary = 0;
        cout << "Employee #" << emp << ":\n";

        for (int month = 1; month <= 3; month++) {
            double salary;
            if (month == 1) cout << "  March salary: ";
            if (month == 2) cout << "  April salary: ";
            if (month == 3) cout << "  May salary: ";

            cin >> salary;
            empQuarterSalary += salary;
        }

        cout << "  -> Quarter total for employee #" << emp << ": " << empQuarterSalary << "\n";
        totalCompanySalary += empQuarterSalary;
    }

    cout << "\nTotal company payout for the quarter: " << totalCompanySalary << endl;

    return 0;
}
