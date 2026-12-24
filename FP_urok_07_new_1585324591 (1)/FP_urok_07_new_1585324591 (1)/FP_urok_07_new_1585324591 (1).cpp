#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main() {
    srand(time(NULL));

    // ЗАДАНИЕ 1. Количество нулевых элементов в массиве 3x4
    cout << "--- Task 1 ---\n";
    const int row1 = 3;
    const int col1 = 4;
    int arr1[row1][col1];
    int zeroCount = 0;

    // Заполняем случайными числами (например, от 0 до 5, чтобы чаще встречались нули)
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col1; j++) {
            arr1[i][j] = rand() % 6;
            cout << arr1[i][j] << "\t";

            if (arr1[i][j] == 0) {
                zeroCount++;
            }
        }
        cout << endl;
    }
    cout << "Zero elements count: " << zeroCount << "\n\n";


    // ЗАДАНИЕ 2. Максимум в темно-синих областях квадратной матрицы (а - к)
    cout << "--- Task 2 ---\n";
    const int n = 5; // Порядок матрицы (n x n)
    int arr2[n][n];

    cout << "Matrix " << n << "x" << n << ":\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            arr2[i][j] = rand() % 100;
            cout << arr2[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;

    // Изначально берем минимально возможное для нашего генератора значение (-1)
    int maxA = -1, maxB = -1, maxV = -1, maxG = -1, maxD = -1;
    int maxE = -1, maxZh = -1, maxZ = -1, maxI = -1, maxK = -1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            // а) Главная диагональ и выше
            if (i <= j && arr2[i][j] > maxA) maxA = arr2[i][j];

            // б) Главная диагональ и ниже
            if (i >= j && arr2[i][j] > maxB) maxB = arr2[i][j];

            // в) Верхний треугольник (выше обеих диагоналей)
            if (i <= j && i + j <= n - 1 && arr2[i][j] > maxV) maxV = arr2[i][j];

            // г) Нижний треугольник (ниже обеих диагоналей)
            if (i >= j && i + j >= n - 1 && arr2[i][j] > maxG) maxG = arr2[i][j];

            // д) Песочные часы (верхний и нижний треугольники)
            if (((i <= j && i + j <= n - 1) || (i >= j && i + j >= n - 1)) && arr2[i][j] > maxD) {
                maxD = arr2[i][j];
            }

            // е) Бабочка (левый и правый треугольники)
            if (((i >= j && i + j <= n - 1) || (i <= j && i + j >= n - 1)) && arr2[i][j] > maxE) {
                maxE = arr2[i][j];
            }

            // ж) Левый треугольник
            if (i >= j && i + j <= n - 1 && arr2[i][j] > maxZh) maxZh = arr2[i][j];

            // з) Правый треугольник
            if (i <= j && i + j >= n - 1 && arr2[i][j] > maxZ) maxZ = arr2[i][j];

            // и) Побочная диагональ и выше
            if (i + j <= n - 1 && arr2[i][j] > maxI) maxI = arr2[i][j];

            // к) Побочная диагональ и ниже
            if (i + j >= n - 1 && arr2[i][j] > maxK) maxK = arr2[i][j];
        }
    }

    cout << "Max in (a): " << maxA << endl;
    cout << "Max in (b): " << maxB << endl;
    cout << "Max in (v): " << maxV << endl;
    cout << "Max in (g): " << maxG << endl;
    cout << "Max in (d): " << maxD << endl;
    cout << "Max in (e): " << maxE << endl;
    cout << "Max in (zh): " << maxZh << endl;
    cout << "Max in (z): " << maxZ << endl;
    cout << "Max in (i): " << maxI << endl;
    cout << "Max in (k): " << maxK << endl;

    return 0;
}
