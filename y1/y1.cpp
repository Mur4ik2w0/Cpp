#include <iostream>
using namespace std;

// Вспомогательная функция для вывода массива на экран
void PrintArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}

// Задание 1: сумма и произведение элементов через параметры-указатели
void SumAndProduct(int* arr, int size, int* sum, long long* product) {
    *sum = 0;
    *product = 1;
    for (int i = 0; i < size; i++) {
        *sum += *(arr + i);
        *product *= *(arr + i);
    }
}

// Задание 2: количество отрицательных, положительных и нулевых элементов
void CountElements(int* arr, int size, int* neg, int* pos, int* zero) {
    *neg = 0;
    *pos = 0;
    *zero = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) < 0) {
            (*neg)++;
        }
        else if (*(arr + i) > 0) {
            (*pos)++;
        }
        else {
            (*zero)++;
        }
    }
}

// Задание 3: проверка, является ли массив B подмножеством массива A
int* FindSubset(int* A, int sizeA, int* B, int sizeB) {
    if (sizeB == 0 || sizeB > sizeA) {
        return 0;
    }

    for (int i = 0; i <= sizeA - sizeB; i++) {
        bool match = true;
        for (int j = 0; j < sizeB; j++) {
            if (*(A + i + j) != *(B + j)) {
                match = false;
                break;
            }
        }
        if (match) {
            return A + i;
        }
    }
    return 0;
}

// Задание 4: удаление всех отрицательных чисел и возврат нового динамического массива
int* RemoveNegatives(int* arr, int& size) {
    int newSize = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) >= 0) {
            newSize++;
        }
    }

    int* newArr = new int[newSize];
    int k = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) >= 0) {
            *(newArr + k) = *(arr + i);
            k++;
        }
    }

    delete[] arr;
    size = newSize;
    return newArr;
}

// Задание 5: добавление блока элементов в конец массива
int* AppendBlock(int* arr, int& size, int* block, int blockSize) {
    int newSize = size + blockSize;
    int* newArr = new int[newSize];

    for (int i = 0; i < size; i++) {
        *(newArr + i) = *(arr + i);
    }
    for (int i = 0; i < blockSize; i++) {
        *(newArr + size + i) = *(block + i);
    }

    delete[] arr;
    size = newSize;
    return newArr;
}

// Задание 6: вставка блока элементов, начиная с произвольного индекса
int* InsertBlock(int* arr, int& size, int* block, int blockSize, int index) {
    if (index < 0) index = 0;
    if (index > size) index = size;

    int newSize = size + blockSize;
    int* newArr = new int[newSize];

    // Копируем элементы до индекса вставки
    for (int i = 0; i < index; i++) {
        *(newArr + i) = *(arr + i);
    }
    // Вставляем новый блок
    for (int i = 0; i < blockSize; i++) {
        *(newArr + index + i) = *(block + i);
    }
    // Копируем оставшиеся элементы
    for (int i = index; i < size; i++) {
        *(newArr + i + blockSize) = *(arr + i);
    }

    delete[] arr;
    size = newSize;
    return newArr;
}

// Задание 7: удаление блока элементов, начиная с произвольного индекса
int* RemoveBlock(int* arr, int& size, int index, int count) {
    if (index < 0) index = 0;
    if (index >= size || count <= 0) return arr;
    if (index + count > size) {
        count = size - index;
    }

    int newSize = size - count;
    int* newArr = new int[newSize];

    // Копируем элементы до удаляемого блока
    for (int i = 0; i < index; i++) {
        *(newArr + i) = *(arr + i);
    }
    // Копируем элементы после удаляемого блока
    for (int i = index + count; i < size; i++) {
        *(newArr + i - count) = *(arr + i);
    }

    delete[] arr;
    size = newSize;
    return newArr;
}

int main() {
    // ЗАДАНИЕ 1. Сумма и произведение элементов через указатели
    cout << "--- Task 1 ---\n";
    int arr1[] = { 2, 3, 4, 5 };
    int sum = 0;
    long long prod = 1;
    SumAndProduct(arr1, 4, &sum, &prod);
    cout << "Array: ";
    PrintArray(arr1, 4);
    cout << "Sum: " << sum << ", Product: " << prod << "\n\n";

    // ЗАДАНИЕ 2. Подсчёт отрицательных, положительных и нулевых элементов
    cout << "--- Task 2 ---\n";
    int arr2[] = { -5, 0, 12, -3, 0, 7, 4 };
    int neg = 0, pos = 0, zero = 0;
    CountElements(arr2, 7, &neg, &pos, &zero);
    cout << "Array: ";
    PrintArray(arr2, 7);
    cout << "Negative: " << neg << ", Positive: " << pos << ", Zero: " << zero << "\n\n";

    // ЗАДАНИЕ 3. Поиск подмножества B в массиве A
    cout << "--- Task 3 ---\n";
    int A[] = { 10, 20, 30, 40, 50, 60 };
    int B[] = { 30, 40, 50 };
    int* foundPtr = FindSubset(A, 6, B, 3);
    if (foundPtr != 0) {
        cout << "Subset found! Address: " << foundPtr << ", First element: " << *foundPtr << "\n\n";
    }
    else {
        cout << "Subset not found (0)\n\n";
    }

    // ЗАДАНИЕ 4. Удаление отрицательных чисел из динамического массива
    cout << "--- Task 4 ---\n";
    int size4 = 6;
    int* dynArr4 = new int[size4] { 4, -2, 7, -9, 0, 5 };
    cout << "Before: ";
    PrintArray(dynArr4, size4);

    dynArr4 = RemoveNegatives(dynArr4, size4);
    cout << "After removing negatives: ";
    PrintArray(dynArr4, size4);
    delete[] dynArr4;
    cout << "\n";

    // ЗАДАНИЕ 5. Добавление блока элементов в конец массива
    cout << "--- Task 5 ---\n";
    int size5 = 3;
    int* dynArr5 = new int[size5] { 1, 2, 3 };
    int block5[] = { 4, 5, 6 };

    dynArr5 = AppendBlock(dynArr5, size5, block5, 3);
    cout << "After appending block: ";
    PrintArray(dynArr5, size5);
    delete[] dynArr5;
    cout << "\n";

    // ЗАДАНИЕ 6. Вставка блока элементов по индексу
    cout << "--- Task 6 ---\n";
    int size6 = 4;
    int* dynArr6 = new int[size6] { 10, 20, 50, 60 };
    int block6[] = { 30, 40 };

    dynArr6 = InsertBlock(dynArr6, size6, block6, 2, 2);
    cout << "After inserting block at index 2: ";
    PrintArray(dynArr6, size6);
    delete[] dynArr6;
    cout << "\n";

    // ЗАДАНИЕ 7. Удаление блока элементов по индексу
    cout << "--- Task 7 ---\n";
    int size7 = 6;
    int* dynArr7 = new int[size7] { 10, 20, 30, 40, 50, 60 };

    dynArr7 = RemoveBlock(dynArr7, size7, 1, 3); // Удаляем 3 элемента, начиная с индекса 1
    cout << "After removing 3 elements from index 1: ";
    PrintArray(dynArr7, size7);
    delete[] dynArr7;

    return 0;
}
