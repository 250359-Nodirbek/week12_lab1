#include <iostream>
using namespace std;
void reverseArray(int* arr, int size) {
    int* start = arr;
    int* end = arr + size-1;
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}
int main() {
    int n;
    cout<<"Enter size: ";
    cin>>n;
    int arr[n],temp;
    for(int i=0;i<n;i++) {
        cout<<"Enter element: ";
        cin>>arr[i];
    }
    reverseArray(arr,n);
    cout<<"Reversed array: ";
    for(int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}
