#include <iostream>
using namespace std;

// Вспомогательная функция для проверки, есть ли число в массиве
bool Exists(int* arr, int size, int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return true;
        }
    }
    return false;
}

// Вспомогательная функция для вывода массива
void PrintArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // ЗАДАНИЕ 1. Элементы массива A, которых нет в B, без повторений
    cout << "--- Task 1 ---\n";
    int M1, N1;
    cout << "Enter M and N: ";
    cin >> M1 >> N1;

    int* A1 = new int[M1];
    int* B1 = new int[N1];

    cout << "Enter " << M1 << " elements of A:\n";
    for (int i = 0; i < M1; i++) {
        cin >> A1[i];
    }

    cout << "Enter " << N1 << " elements of B:\n";
    for (int i = 0; i < N1; i++) {
        cin >> B1[i];
    }

    // Считаем размер третьего массива
    int sizeC1 = 0;
    for (int i = 0; i < M1; i++) {
        if (!Exists(B1, N1, A1[i]) && !Exists(A1, i, A1[i])) {
            sizeC1++;
        }
    }

    int* C1 = new int[sizeC1];
    int idx1 = 0;
    for (int i = 0; i < M1; i++) {
        if (!Exists(B1, N1, A1[i]) && !Exists(A1, i, A1[i])) {
            C1[idx1] = A1[i];
            idx1++;
        }
    }

    cout << "Result array C: ";
    PrintArray(C1, sizeC1);
    cout << "\n";

    delete[] A1;
    delete[] B1;
    delete[] C1;

    // ЗАДАНИЕ 2. Необщие элементы массивов A и B без повторений
    cout << "--- Task 2 ---\n";
    int M2, N2;
    cout << "Enter M and N: ";
    cin >> M2 >> N2;

    int* A2 = new int[M2];
    int* B2 = new int[N2];

    cout << "Enter " << M2 << " elements of A:\n";
    for (int i = 0; i < M2; i++) {
        cin >> A2[i];
    }

    cout << "Enter " << N2 << " elements of B:\n";
    for (int i = 0; i < N2; i++) {
        cin >> B2[i];
    }

    // Считаем уникальные элементы из A (которых нет в B) и из B (которых нет в A)
    int sizeC2 = 0;
    for (int i = 0; i < M2; i++) {
        if (!Exists(B2, N2, A2[i]) && !Exists(A2, i, A2[i])) {
            sizeC2++;
        }
    }
    for (int i = 0; i < N2; i++) {
        if (!Exists(A2, M2, B2[i]) && !Exists(B2, i, B2[i])) {
            sizeC2++;
        }
    }

    int* C2 = new int[sizeC2];
    int idx2 = 0;

    for (int i = 0; i < M2; i++) {
        if (!Exists(B2, N2, A2[i]) && !Exists(A2, i, A2[i])) {
            C2[idx2] = A2[i];
            idx2++;
        }
    }
    for (int i = 0; i < N2; i++) {
        if (!Exists(A2, M2, B2[i]) && !Exists(B2, i, B2[i])) {
            C2[idx2] = B2[i];
            idx2++;
        }
    }

    cout << "Result array C: ";
    PrintArray(C2, sizeC2);
    cout << "\n";

    delete[] A2;
    delete[] B2;
    delete[] C2;

    // ЗАДАНИЕ 3. Объединение всех элементов массивов A и B
    cout << "--- Task 3 ---\n";
    int M3, N3;
    cout << "Enter M and N: ";
    cin >> M3 >> N3;

    int* A3 = new int[M3];
    int* B3 = new int[N3];

    cout << "Enter " << M3 << " elements of A:\n";
    for (int i = 0; i < M3; i++) {
        cin >> A3[i];
    }

    cout << "Enter " << N3 << " elements of B:\n";
    for (int i = 0; i < N3; i++) {
        cin >> B3[i];
    }

    int sizeC3 = M3 + N3;
    int* C3 = new int[sizeC3];

    for (int i = 0; i < M3; i++) {
        C3[i] = A3[i];
    }
    for (int i = 0; i < N3; i++) {
        C3[M3 + i] = B3[i];
    }

    cout << "Result array C: ";
    PrintArray(C3, sizeC3);
    cout << "\n";

    delete[] A3;
    delete[] B3;
    delete[] C3;

    // ЗАДАНИЕ 4. Удаление чётных или нечётных значений из массива A[M]
    cout << "--- Task 4 ---\n";
    int M4;
    cout << "Enter M: ";
    cin >> M4;

    int* A4 = new int[M4];
    cout << "Enter " << M4 << " elements of A:\n";
    for (int i = 0; i < M4; i++) {
        cin >> A4[i];
    }

    int choice;
    cout << "What to delete?\n";
    cout << "1 - Even numbers\n";
    cout << "2 - Odd numbers\n";
    cout << "Your choice: ";
    cin >> choice;

    int newSize4 = 0;
    for (int i = 0; i < M4; i++) {
        if (choice == 1 && A4[i] % 2 != 0) {
            newSize4++;
        }
        else if (choice == 2 && A4[i] % 2 == 0) {
            newSize4++;
        }
    }

    int* newA4 = new int[newSize4];
    int idx4 = 0;

    for (int i = 0; i < M4; i++) {
        if (choice == 1 && A4[i] % 2 != 0) {
            newA4[idx4] = A4[i];
            idx4++;
        }
        else if (choice == 2 && A4[i] % 2 == 0) {
            newA4[idx4] = A4[i];
            idx4++;
        }
    }

    delete[] A4;
    A4 = newA4;
    M4 = newSize4;

    cout << "Result array: ";
    PrintArray(A4, M4);

    delete[] A4;

    return 0;
}
