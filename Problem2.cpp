#include <iostream>
using namespace std;

void swapNums(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Before swapping: x = " << x << ", y = " << y << endl;
    swapNums(&x, &y);
    cout << "After swapping:  x = " << x << ", y = " << y << endl;
    return 0;
}
