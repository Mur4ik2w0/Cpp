#include <iostream>
using namespace std;

// Функция для Задания 1: вывод прямоугольника высотой N и шириной K
void DrawRectangle(int N, int K) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < K; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

// Функция для Задания 2: вычисление факториала числа
long long Factorial(int n) {
    long long res = 1;
    for (int i = 1; i <= n; i++) {
        res *= i;
    }
    return res;
}

// Функция для Задания 3: проверка числа на простоту
bool IsPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

// Функция для Задания 4: возврат куба числа
int Cube(int n) {
    return n * n * n;
}

// Функция для Задания 5: наибольшее из двух чисел
int MaxOfTwo(int a, int b) {
    if (a > b) {
        return a;
    }
    else {
        return b;
    }
}

// Функция для Задания 6: истина, если положительное, ложь, если отрицательное
bool IsPositive(int n) {
    return n > 0;
}

int main() {
    // ЗАДАНИЕ 1. Прямоугольник высотой N и шириной K
    cout << "--- Task 1 ---\n";
    int n, k;
    cout << "Enter height N and width K: ";
    cin >> n >> k;
    DrawRectangle(n, k);
    cout << "\n";


    // ЗАДАНИЕ 2. Факториал числа
    cout << "--- Task 2 ---\n";
    int num2;
    cout << "Enter number for factorial: ";
    cin >> num2;
    cout << "Factorial: " << Factorial(num2) << "\n\n";


    // ЗАДАНИЕ 3. Проверка на простое число
    cout << "--- Task 3 ---\n";
    int num3;
    cout << "Enter number to check if prime: ";
    cin >> num3;
    if (IsPrime(num3)) {
        cout << num3 << " is prime.\n\n";
    }
    else {
        cout << num3 << " is NOT prime.\n\n";
    }


    // ЗАДАНИЕ 4. Куб числа
    cout << "--- Task 4 ---\n";
    int num4;
    cout << "Enter number for cube: ";
    cin >> num4;
    cout << "Cube: " << Cube(num4) << "\n\n";


    // ЗАДАНИЕ 5. Наибольшее из двух чисел
    cout << "--- Task 5 ---\n";
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Max: " << MaxOfTwo(a, b) << "\n\n";


    // ЗАДАНИЕ 6. Проверка знака числа (положительное / отрицательное)
    cout << "--- Task 6 ---\n";
    int num6;
    cout << "Enter number to check sign: ";
    cin >> num6;
    if (IsPositive(num6)) {
        cout << "True (number is positive)\n";
    }
    else {
        cout << "False (number is negative or zero)\n";
    }

    return 0;
}
