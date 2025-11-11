#include <iostream>
using namespace std;
void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
    minVal = *arr;
    maxVal = *arr;
    const int* ptr = arr;
    for (int i = 0; i < size; i++) {
        if (*ptr < minVal) {
            minVal = *ptr;
        }
        if (*ptr > maxVal) {
            maxVal = *ptr;
        }
        ptr++;
    }
}
int main() {
    int size;
    cout<<"Enter size: ";
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cout<<"Enter element: ";
        cin >> arr[i];
    }

    int minVal, maxVal;
    findMinMax(arr, size, minVal, maxVal);

    cout << "Minimum: " << minVal << endl;
    cout << "Maximum: " << maxVal << endl;

    return 0;
}
