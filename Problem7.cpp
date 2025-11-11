#include <iostream>
using namespace std;
void findMinMax(const int* arr, int size, int& maxVal) {
    maxVal = *arr;
    const int* ptr = arr;
    for (int i = 0; i < size; i++) {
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

    int maxVal;
    findMinMax(arr, size, maxVal);
    cout << "Maximum: " << maxVal << endl;

    return 0;
}
