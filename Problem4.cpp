#include <iostream>
using namespace std;
int sumArray(int* arr, int size) {
    int sum = 0;
    int* ptr = arr;
    for (int i = 0; i < size; i++) {
        sum += *ptr;
        ptr++;
    }

    return sum;
}

int main() {
    int size;
    cout << "Size of array: ";
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cout <<"Enter value: ";
        cin >> arr[i];
    }

    cout << sumArray(arr, size) << endl;

    return 0;
}
