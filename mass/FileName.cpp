#include <iostream>

int* allocMem(int sz) {
    int* arr = new int[sz];
    return arr;
}

void initArr(int* arr, int sz) {
    for (int i = 0; i < sz; i++) {
        arr[i] = 0;
    }
}

void printArr(int* arr, int sz) {
    std::cout << "[";
    for (int i = 0; i < sz; i++) {
        std::cout << arr[i];
        if (i < sz - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]" << std::endl;
}

void delArr(int* arr) {
    delete[] arr;
    std::cout << "deleted" << std::endl;
}

int* addElem(int* arr, int& sz, int elem) {
    int* newArr = new int[sz + 1];

    for (int i = 0; i < sz; i++) {
        newArr[i] = arr[i];
    }

    newArr[sz] = elem;
    sz++;

    delete[] arr;

    return newArr;
}

int* insertElem(int* arr, int& sz, int idx, int elem) {
    if (idx < 0 || idx > sz) {
        std::cout << "Error index" << std::endl;
        return arr;
    }

    int* newArr = new int[sz + 1];

    for (int i = 0; i < idx; i++) {
        newArr[i] = arr[i];
    }

    newArr[idx] = elem;

    for (int i = idx; i < sz; i++) {
        newArr[i + 1] = arr[i];
    }

    sz++;
    delete[] arr;

    return newArr;
}

int* removeElem(int* arr, int& sz, int idx) {
    if (idx < 0 || idx >= sz) {
        std::cout << "Error index" << std::endl;
        return arr;
    }

    int* newArr = new int[sz - 1];

    for (int i = 0; i < idx; i++) {
        newArr[i] = arr[i];
    }

    for (int i = idx + 1; i < sz; i++) {
        newArr[i - 1] = arr[i];
    }

    sz--;
    delete[] arr;

    return newArr;
}

int main() {
    int sz = 5;

    int* arr = allocMem(sz);
    initArr(arr, sz);

    std::cout << "Start:" << std::endl;
    printArr(arr, sz);

    arr = addElem(arr, sz, 10);
    arr = addElem(arr, sz, 20);

    std::cout << "After add:" << std::endl;
    printArr(arr, sz);

    arr = insertElem(arr, sz, 2, 99);
    std::cout << "After insert 99 at index 2:" << std::endl;
    printArr(arr, sz);

    arr = insertElem(arr, sz, 0, 77);
    std::cout << "After insert 77 at start:" << std::endl;
    printArr(arr, sz);

    arr = removeElem(arr, sz, 3);
    std::cout << "After remove index 3:" << std::endl;
    printArr(arr, sz);

    arr = removeElem(arr, sz, 0);
    std::cout << "After remove first:" << std::endl;
    printArr(arr, sz);

    std::cout << "Final size: " << sz << std::endl;

    delArr(arr);

    return 0;
}