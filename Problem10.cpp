#include <iostream>
using namespace std;
char to_lower(const char s) {
    if (s>='A' && s<='Z') {
        return s+('a'-'A');
    }
    return s;
}
void countChar(const char* str, int&vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;
    const char* ptr = str;
    while (*ptr!='\0') {
        char c = to_lower(*ptr);
        if (c>='a' && c<='z') {
            if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u') {
                vowelCount++;
            }
            else {
                consonantCount++;
            }
        }
        ptr++;
    }
}
int main() {
    char str[1000];
    cin.getline(str,1000);
    int vowels, consonants;
    countChar(str, vowels, consonants);
    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}