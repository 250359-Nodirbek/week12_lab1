#include <iostream>
using namespace std;
void factorial(int n, int *fact) {
    int i;
    *fact=1;
    for(i=1;i<=n;i++) {
        *fact=*fact*i;
    }
}
int main() {
    int fact,num;
    cout<<"Enter a number: ";
    cin>>num;
    factorial(num,&fact);
    cout<<"The factorial is: "<<fact;
    return 0;
}