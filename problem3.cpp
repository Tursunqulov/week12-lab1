#include <iostream>
using namespace std;

int main(){
    srand(time(0));
    int *ptrA;
    int A[10];
    for (int i = 0; i < 10; i++) {
        A[i] = rand() % 100;
    }
    
    ptrA = A;
    cout << "Array elements are: ";
    for (int i = 0; i < 10; i++) {
        cout << &A[i] << " " << *(ptrA + i) << " ";
    }

    return 0;
}