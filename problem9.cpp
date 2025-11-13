#include <iostream>
using namespace std;

void factorial(int n, int *fact){
    *fact = 1;
    for(int i = 1; i <= n; i++){
        *fact *= i;
    }
}

int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    int fact;
    factorial(number, &fact);
    cout << "Factorial of " << number << " is " << fact << endl;

    return 0;
}