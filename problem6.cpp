#include <iostream>
using namespace std;

void findMaxMin(const int *arr, int size, int &max, int &min){
    if(size <= 0) return;

    max = arr[0];
    min = arr[0];

    for(int i = 1; i < size; ++i){
        if(arr[i] > max){
            max = arr[i];
        }
        if(arr[i] < min){
            min = arr[i];
        }
    }
}

int main() {
    int n; cout << "Enter number of elements: "; cin >> n;
    int arr[n];
    cout << "Enter elements:" << endl;
    for(int i = 0; i < n; ++i){
        cin >> arr[i];
    }
    int max, min;
    findMaxMin(arr, n, max, min);
    cout << "Maximum: " << max << endl;
    cout << "Minimum: " << min << endl;
    return 0;
}