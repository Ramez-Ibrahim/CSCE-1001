#include<iostream>
using namespace std;

void ArrayCountR(int* arr, int size, int& even, int& odd, int& num) {
    even = 0; 
    num = 0; 
    odd = 0;
    for(int i = 0; i < size; i++) {
        if(arr[i] % 2 == 0) {
            even += arr[i];
            num++;
        }
        else {
            odd += arr[i];
        }
    }
}

void ArrayCountP(int* arr, int size, int* even, int* odd, int* num) {
    *even = 0; 
    *num = 0; 
    *odd = 0;
    for(int i = 0; i < size; i++) {
        if(arr[i] % 2 == 0) {
            *even += arr[i];
            (*num)++;
        }
        else {
            *odd += arr[i];
        }
    }
}

int main() {
    int size, even, odd, num;
    int even2, odd2, num2;
    do {
        cout << "How big is the array: ";
        cin >> size;
    } while (size <= 0);
    int* arr = new int[size];
    for(int i = 0; i < size; i++) {
        cout << "Enter integer: ";
        cin >> arr[i];
    }
    ArrayCountR(arr, size, even, odd, num);
    cout << "The sum of even elements is: " << even << endl;
    cout << "The number of even elements is: " << num << endl;
    cout << "The sum of odd elements is: " << odd << endl;
    ArrayCountP(arr, size, &even2, &odd2, &num2);
    cout << "The sum of even elements is: " << even2 << endl;
    cout << "The number of even elements is: " << num2 << endl;
    cout << "The sum of odd elements is: " << odd2 << endl;
    delete[] arr;
}
