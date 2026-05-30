#include <iostream>

using namespace std;

template <typename T>
void insertIntoSortedArray(T*& array, int& size, T value, int count) {
    if (count <= 0) return;

    int insertIndex = 0;
    while (insertIndex < size && array[insertIndex] < value) {
        insertIndex++;
    }

    int newSize = size + count;
    T* newArray = new T[newSize];

    for (int i = 0; i < insertIndex; i++) {
        newArray[i] = array[i];
    }

    for (int i = 0; i < count; i++) {
        newArray[insertIndex + i] = value;
    }

    for (int i = insertIndex; i < size; i++) {
        newArray[i + count] = array[i];
    }

    delete[] array;
    array = newArray;
    size = newSize;
}

template <typename T>
void printArray(const T* array, int size) {
    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }
    cout << endl;
}

int main() {
    int sizeInt = 5;
    int* arrayInt = new int[sizeInt] {1, 3, 5, 8, 10};

    cout << "Original array (int): ";
    printArray(arrayInt, sizeInt);

    int valToInt = 6;
    int countInt = 3;
    cout << "Inserting " << valToInt << " (" << countInt << " times)" << endl;

    insertIntoSortedArray(arrayInt, sizeInt, valToInt, countInt);

    cout << "Result: ";
    printArray(arrayInt, sizeInt);
    cout << endl;

    int sizeDouble = 4;
    double* arrayDouble = new double[sizeDouble] {1.1, 2.2, 4.4, 5.5};

    cout << "Original array (double): ";
    printArray(arrayDouble, sizeDouble);

    double valToDouble = 3.3;
    int countDouble = 2;
    cout << "Inserting " << valToDouble << " (" << countDouble << " times)" << endl;

    insertIntoSortedArray(arrayDouble, sizeDouble, valToDouble, countDouble);

    cout << "Result: ";
    printArray(arrayDouble, sizeDouble);

    delete[] arrayInt;
    delete[] arrayDouble;

    return 0;
}