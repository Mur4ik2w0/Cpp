#include <iostream>
using namespace std;

int main() {
    // ЗАДАНИЕ 1. Объединение двух массивов A[M] и B[N] в третий массив
    cout << "--- Task 1 ---\n";
    int M1, N1;
    cout << "Enter M and N: ";
    cin >> M1 >> N1;

    int* A1 = new int[M1];
    int* B1 = new int[N1];

    cout << "Enter " << M1 << " elements of A:\n";
    for (int i = 0; i < M1; i++) {
        cin >> *(A1 + i);
    }

    cout << "Enter " << N1 << " elements of B:\n";
    for (int i = 0; i < N1; i++) {
        cin >> *(B1 + i);
    }

    int sizeC1 = M1 + N1;
    int* C1 = new int[sizeC1];

    for (int i = 0; i < M1; i++) {
        *(C1 + i) = *(A1 + i);
    }
    for (int i = 0; i < N1; i++) {
        *(C1 + M1 + i) = *(B1 + i);
    }

    cout << "Merged array C: ";
    for (int i = 0; i < sizeC1; i++) {
        cout << *(C1 + i) << " ";
    }
    cout << "\n\n";

    delete[] A1;
    delete[] B1;
    delete[] C1;

    // ЗАДАНИЕ 2. Общие элементы массивов A[M] и B[N] без повторений
    cout << "--- Task 2 ---\n";
    int M2, N2;
    cout << "Enter M and N: ";
    cin >> M2 >> N2;

    int* A2 = new int[M2];
    int* B2 = new int[N2];

    cout << "Enter " << M2 << " elements of A:\n";
    for (int i = 0; i < M2; i++) {
        cin >> *(A2 + i);
    }

    cout << "Enter " << N2 << " elements of B:\n";
    for (int i = 0; i < N2; i++) {
        cin >> *(B2 + i);
    }

    // Сначала считаем количество уникальных общих элементов
    int commonCount = 0;
    for (int i = 0; i < M2; i++) {
        // Проверяем, не встречался ли *(A2 + i) ранее в массиве A2
        bool alreadyChecked = false;
        for (int k = 0; k < i; k++) {
            if (*(A2 + k) == *(A2 + i)) {
                alreadyChecked = true;
                break;
            }
        }
        if (alreadyChecked) continue;

        // Ищем *(A2 + i) в массиве B2
        for (int j = 0; j < N2; j++) {
            if (*(A2 + i) == *(B2 + j)) {
                commonCount++;
                break;
            }
        }
    }

    int* C2 = new int[commonCount];
    int idx2 = 0;

    for (int i = 0; i < M2; i++) {
        bool alreadyChecked = false;
        for (int k = 0; k < i; k++) {
            if (*(A2 + k) == *(A2 + i)) {
                alreadyChecked = true;
                break;
            }
        }
        if (alreadyChecked) continue;

        for (int j = 0; j < N2; j++) {
            if (*(A2 + i) == *(B2 + j)) {
                *(C2 + idx2) = *(A2 + i);
                idx2++;
                break;
            }
        }
    }

    cout << "Common elements without duplicates: ";
    for (int i = 0; i < commonCount; i++) {
        cout << *(C2 + i) << " ";
    }
    cout << "\n\n";

    delete[] A2;
    delete[] B2;
    delete[] C2;

    // ЗАДАНИЕ 3. Удаление чётных или нечётных значений из массива A[M]
    cout << "--- Task 3 ---\n";
    int M3;
    cout << "Enter M: ";
    cin >> M3;

    int* A3 = new int[M3];
    cout << "Enter " << M3 << " elements of A:\n";
    for (int i = 0; i < M3; i++) {
        cin >> *(A3 + i);
    }

    int choice;
    cout << "What to delete?\n";
    cout << "1 - Even numbers\n";
    cout << "2 - Odd numbers\n";
    cout << "Your choice: ";
    cin >> choice;

    int newSize3 = 0;
    for (int i = 0; i < M3; i++) {
        if (choice == 1 && *(A3 + i) % 2 != 0) {
            newSize3++;
        }
        else if (choice == 2 && *(A3 + i) % 2 == 0) {
            newSize3++;
        }
    }

    int* newA3 = new int[newSize3];
    int idx3 = 0;

    for (int i = 0; i < M3; i++) {
        if (choice == 1 && *(A3 + i) % 2 != 0) {
            *(newA3 + idx3) = *(A3 + i);
            idx3++;
        }
        else if (choice == 2 && *(A3 + i) % 2 == 0) {
            *(newA3 + idx3) = *(A3 + i);
            idx3++;
        }
    }

    delete[] A3;
    A3 = newA3;
    M3 = newSize3;

    cout << "Result array: ";
    for (int i = 0; i < M3; i++) {
        cout << *(A3 + i) << " ";
    }
    cout << endl;

    delete[] A3;

    return 0;
}
