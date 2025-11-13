#include <iostream>
using namespace std;

int cstrLength(char *c) {
    int length = 0;
    while (*(c + length) != '\0') {
        length++;
    }
    return length;
}

int main() {
    char str[1000];
    cout << "Enter a string: ";
    cin.getline(str, 1000);
    cout << "Length of the string is: " << cstrLength(str) << endl;
    return 0;
}
