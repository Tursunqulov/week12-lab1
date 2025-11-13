#include <iostream>
using namespace std;

int sumArray(int* arr, int size){
    int sum;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int main(){
    int n; cout << "Enter the number of elements: "; cin >> n;
    int arr[n];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << sumArray(arr, n);

    return 0;
}