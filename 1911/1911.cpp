#include <iostream>
using namespace std;

int main() {
    // ЗАДАНИЕ 1. Одномерные массивы - задача 1 (статистика)
    cout << "--- Task 1 ---\n";
    int n1;
    int arr1[100];

    cout << "Enter N (max 100): ";
    cin >> n1;

    cout << "Enter " << n1 << " elements:\n";
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    int sumPos = 0;
    int countNeg = 0;
    int maxElem = arr1[0];
    int maxIndex = 0;

    for (int i = 0; i < n1; i++) {
        if (arr1[i] > 0) {
            sumPos += arr1[i];
        }
        if (arr1[i] < 0) {
            countNeg++;
        }
        if (arr1[i] > maxElem) {
            maxElem = arr1[i];
            maxIndex = i;
        }
    }

    cout << "Sum of positive elements: " << sumPos << endl;
    cout << "Count of negative elements: " << countNeg << endl;
    cout << "Max element: " << maxElem << " (index: " << maxIndex << ")\n\n";


    // ЗАДАНИЕ 2. Одномерные массивы - задача 2 (циклический сдвиг вправо)
    cout << "--- Task 2 ---\n";
    int n2, k;
    int arr2[100];
    int result[100];

    cout << "Enter N (max 100): ";
    cin >> n2;

    cout << "Enter " << n2 << " elements:\n";
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    cout << "Enter shift k: ";
    cin >> k;

    k = k % n2;

    for (int i = 0; i < n2; i++) {
        int newIndex = (i + k) % n2;
        result[newIndex] = arr2[i];
    }

    cout << "Shifted array:\n";
    for (int i = 0; i < n2; i++) {
        cout << result[i] << " ";
    }
    cout << "\n\n";


    // ЗАДАНИЕ 3. Двумерные массивы - задача 1 (работа со строками)
    cout << "--- Task 3 ---\n";
    int m, n3;
    int A3[10][10];

    cout << "Enter rows M and cols N (max 10x10): ";
    cin >> m >> n3;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n3; j++) {
            cin >> A3[i][j];
        }
    }

    int bestSum = -99999;
    int bestRow = 0;
    int zeroCount = 0;

    for (int i = 0; i < m; i++) {
        int currentRowSum = 0;

        for (int j = 0; j < n3; j++) {
            currentRowSum += A3[i][j];
            if (A3[i][j] == 0) {
                zeroCount++;
            }
        }

        cout << "Row " << i << " sum: " << currentRowSum << endl;

        if (currentRowSum > bestSum) {
            bestSum = currentRowSum;
            bestRow = i;
        }
    }

    cout << "Row with max sum: " << bestRow << " (sum = " << bestSum << ")\n";
    cout << "Total zeros: " << zeroCount << "\n\n";


    // ЗАДАНИЕ 4. Двумерные массивы - задача 2 (диагонали)
    cout << "--- Task 4 ---\n";
    int n4;
    int A4[10][10];
    int B[10][10];

    cout << "Enter size N for square matrix (max 10): ";
    cin >> n4;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n4; i++) {
        for (int j = 0; j < n4; j++) {
            cin >> A4[i][j];
        }
    }

    int mainDiagSum = 0;

    for (int i = 0; i < n4; i++) {
        for (int j = 0; j < n4; j++) {
            if (i == j) {
                mainDiagSum += A4[i][j];
                B[i][j] = A4[i][j] * 2;
            }
            else if (i + j == n4 - 1) {
                B[i][j] = A4[i][j] + 10;
            }
            else {
                B[i][j] = A4[i][j];
            }
        }
    }

    cout << "Matrix B:\n";
    for (int i = 0; i < n4; i++) {
        for (int j = 0; j < n4; j++) {
            cout << B[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "Main diagonal sum: " << mainDiagSum << endl;

    return 0;
}
