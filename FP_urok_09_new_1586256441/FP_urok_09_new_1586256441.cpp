#include <iostream>
#include <math.h>
using namespace std;

// Задание 1: шаблон функции для поиска среднего арифметического массива
template <typename T>
double Average(T arr[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size;
}

// Задание 2: перегруженные шаблоны для решения уравнений
// Линейное уравнение: a * x + b = 0
template <typename T>
void SolveEquation(T a, T b) {
    if (a == 0) {
        if (b == 0) {
            cout << "Infinite roots\n";
        }
        else {
            cout << "No roots\n";
        }
    }
    else {
        double x = -double(b) / a;
        cout << "Linear root: x = " << x << endl;
    }
}

// Квадратное уравнение: a * x^2 + b * x + c = 0
template <typename T>
void SolveEquation(T a, T b, T c) {
    if (a == 0) {
        SolveEquation(b, c);
        return;
    }

    double D = b * b - 4 * a * c;
    if (D < 0) {
        cout << "No real roots (D < 0)\n";
    }
    else if (D == 0) {
        double x = -double(b) / (2 * a);
        cout << "One root: x = " << x << endl;
    }
    else {
        double x1 = (-b + sqrt(D)) / (2 * a);
        double x2 = (-b - sqrt(D)) / (2 * a);
        cout << "Two roots: x1 = " << x1 << ", x2 = " << x2 << endl;
    }
}

// Задание 3: округление вещественного числа с заданной точностью
double RoundNumber(double num, int digits) {
    double factor = 1;
    for (int i = 0; i < digits; i++) {
        factor *= 10;
    }

    if (num >= 0) {
        return int(num * factor + 0.5) / factor;
    }
    else {
        return int(num * factor - 0.5) / factor;
    }
}

// Задание 4: шаблонные функции поиска максимума в 1D, 2D и 3D массивах
template <typename T>
T FindMax1D(T arr[], int size) {
    T maxVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;
}

template <typename T>
T FindMax2D(T arr[][3], int rows, int cols) {
    T maxVal = arr[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] > maxVal) {
                maxVal = arr[i][j];
            }
        }
    }
    return maxVal;
}

template <typename T>
T FindMax3D(T arr[][2][2], int d1, int d2, int d3) {
    T maxVal = arr[0][0][0];
    for (int i = 0; i < d1; i++) {
        for (int j = 0; j < d2; j++) {
            for (int k = 0; k < d3; k++) {
                if (arr[i][j][k] > maxVal) {
                    maxVal = arr[i][j][k];
                }
            }
        }
    }
    return maxVal;
}

// Задание 5: перегруженные функции поиска максимума двух и трёх целых
int MaxInt(int a, int b) {
    return a > b ? a : b;
}

int MaxInt(int a, int b, int c) {
    int maxAB = a > b ? a : b;
    return maxAB > c ? maxAB : c;
}

int main() {
    // ЗАДАНИЕ 1. Среднее арифметическое массива
    cout << "--- Task 1 ---\n";
    int arrInt[] = { 10, 20, 30, 40 };
    double arrDouble[] = { 1.5, 2.5, 3.5 };
    cout << "Average (int): " << Average(arrInt, 4) << endl;
    cout << "Average (double): " << Average(arrDouble, 3) << "\n\n";


    // ЗАДАНИЕ 2. Решение линейного и квадратного уравнений
    cout << "--- Task 2 ---\n";
    cout << "Equation 2x - 6 = 0 -> ";
    SolveEquation(2, -6);

    cout << "Equation 1x^2 - 5x + 6 = 0 -> ";
    SolveEquation(1.0, -5.0, 6.0);
    cout << "\n";


    // ЗАДАНИЕ 3. Округление вещественного числа
    cout << "--- Task 3 ---\n";
    double val;
    int precision;
    cout << "Enter float number: ";
    cin >> val;
    cout << "Enter decimal places: ";
    cin >> precision;
    cout << "Rounded result: " << RoundNumber(val, precision) << "\n\n";


    // ЗАДАНИЕ 4. Максимум в 1D, 2D и 3D массивах
    cout << "--- Task 4 ---\n";
    int m1[5] = { 4, 18, 2, 99, 12 };
    int m2[2][3] = {
        { 5, 12, 7 },
        { 44, 3, 21 }
    };
    int m3[2][2][2] = {
        { { 1, 2 },{ 3, 4 } },
        { { 5, 88 },{ 7, 8 } }
    };

    cout << "Max in 1D array: " << FindMax1D(m1, 5) << endl;
    cout << "Max in 2D array: " << FindMax2D(m2, 2, 3) << endl;
    cout << "Max in 3D array: " << FindMax3D(m3, 2, 2, 2) << "\n\n";


    // ЗАДАНИЕ 5. Максимум двух и трёх целых чисел
    cout << "--- Task 5 ---\n";
    cout << "Max of (15, 42): " << MaxInt(15, 42) << endl;
    cout << "Max of (15, 42, 27): " << MaxInt(15, 42, 27) << endl;

    return 0;
}
