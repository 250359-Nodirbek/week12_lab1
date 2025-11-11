#include <iostream>
using namespace std;
int cstrLength(char* c) {
    int i=0;
    while (*c != '\0') {
        i++;
        c++;
    }
    return i;
}
int main() {
    char str[1000];
    cin.getline(str,1000);
    cout << "Length: " << cstrLength(str) << endl;
    return 0;
}