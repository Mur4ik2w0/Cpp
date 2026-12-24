#include <iostream>
using namespace std;

int main() {
    // ЗАДАНИЕ 1. Вывод цифр числа с конца
    cout << "--- Task 1 ---\n";
    int number1;
    cout << "Enter a number greater than 0: ";
    cin >> number1;

    for (; number1 > 0; number1 /= 10) {
        cout << number1 % 10;
    }
    cout << "\n\n";


    // ЗАДАНИЕ 2. Сумма цифр числа
    cout << "--- Task 2 ---\n";
    int number2;
    int sum = 0;
    cout << "Enter a number: ";
    cin >> number2;

    for (; number2 != 0; number2 /= 10) {
        sum += number2 % 10;
    }
    cout << "Sum of digits: " << sum << "\n\n";


    // ЗАДАНИЕ 3. Путь улитки
    cout << "--- Task 3 ---\n";
    int days;
    int distancePerDay = 15;
    int totalDistance = 0;

    cout << "Enter number of days: ";
    cin >> days;

    for (int i = 1; i <= days; i++) {
        totalDistance += distancePerDay;
        distancePerDay += 2;
    }
    cout << "Total distance: " << totalDistance << " cm\n\n";


    // ЗАДАНИЕ 4. Подбрасывание монетки (9 раз)
    cout << "--- Task 4 ---\n";
    int coin;
    int headsCount = 0;

    for (int i = 1; i <= 9; i++) {
        cout << "Throw " << i << " (1 - heads, 0 - tails): ";
        cin >> coin;

        if (coin == 1) {
            headsCount++;
        }
    }

    if (headsCount % 2 == 0) {
        cout << "Positive decision\n\n";
    }
    else {
        cout << "Negative decision\n\n";
    }


    // ЗАДАНИЕ 5. Календарь на месяц
    cout << "--- Task 5 ---\n";
    int month, startDay;
    int daysInMonth = 0;
    int weekends = 0;

    cout << "Input a month number (1-12) -> ";
    cin >> month;
    cout << "Input a number day of week (1-7) when that month started -> ";
    cin >> startDay;

    cout << endl;

    switch (month) {
    case 1: cout << "\t\t\tJanuary\n\n"; daysInMonth = 31; break;
    case 2: cout << "\t\t\tFebruary\n\n"; daysInMonth = 28; break;
    case 3: cout << "\t\t\tMarch\n\n"; daysInMonth = 31; break;
    case 4: cout << "\t\t\tApril\n\n"; daysInMonth = 30; break;
    case 5: cout << "\t\t\tMay\n\n"; daysInMonth = 31; break;
    case 6: cout << "\t\t\tJune\n\n"; daysInMonth = 30; break;
    case 7: cout << "\t\t\tJuly\n\n"; daysInMonth = 31; break;
    case 8: cout << "\t\t\tAugust\n\n"; daysInMonth = 31; break;
    case 9: cout << "\t\t\tSeptember\n\n"; daysInMonth = 30; break;
    case 10: cout << "\t\t\tOctober\n\n"; daysInMonth = 31; break;
    case 11: cout << "\t\t\tNovember\n\n"; daysInMonth = 30; break;
    case 12: cout << "\t\t\tDecember\n\n"; daysInMonth = 31; break;
    }

    cout << "Mo\tTu\tWe\tTh\tFr\tSa\tSu\n";

    // Первый цикл: пустые клетки
    for (int i = 1; i < startDay; i++) {
        cout << "-\t";
    }

    // Второй цикл: числа месяца
    for (int day = 1; day <= daysInMonth; day++) {
        cout << day << "\t";

        int currentWeekDay = (day + startDay - 1) % 7;

        if (currentWeekDay == 6 || currentWeekDay == 0) {
            weekends++;
        }

        if (currentWeekDay == 0) {
            cout << endl;
        }
    }

    cout << "\n\nThat month weekends is " << weekends << endl;

    return 0;
}
