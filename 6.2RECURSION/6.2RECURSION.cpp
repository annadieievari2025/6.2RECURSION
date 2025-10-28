#include <iostream>
#include <iomanip>  
#include <cstdlib>  
#include <ctime>  
#include <Windows.h>

using namespace std;


void formArrayRecursive(int arr[], int size, int i, int minVal, int maxVal) {
    if (i >= size) {
        return;
    }

    arr[i] = minVal + rand() % (maxVal - minVal + 1);
    formArrayRecursive(arr, size, i + 1, minVal, maxVal);
}

void printArrayRecursive(int arr[], int size, int i) {
    if (i >= size) {
        cout << endl;
        return;
    }

    cout << setw(5) << arr[i];
    printArrayRecursive(arr, size, i + 1);
}

void reverseArrayRecursive(int arr[], int left, int right) {
    if (left >= right) {
        return;
    }

    int temp = arr[left];
    arr[left] = arr[right];
    arr[right] = temp;

    reverseArrayRecursive(arr, left + 1, right - 1);
}

int main() {
    SetConsoleOutputCP(1251);
    srand((unsigned)time(NULL));

    const int n = 10;
    int a[n];

    cout << "Початковий масив:" << endl;
    formArrayRecursive(a, n, 0, -20, 20);
    printArrayRecursive(a, n, 0);

    reverseArrayRecursive(a, 0, n - 1);

    cout << "Масив після реверсу:" << endl;
    printArrayRecursive(a, n, 0);

    return 0;
}