#include<iostream>
using namespace std;

bool search(int arr[], int size, int element, int& location) {
    int first = 0;
    int last = size - 1;
    int middle;
    while (first <= last) {
        middle = (first + last) / 2;
        if(arr[middle] == element) {
            location = middle;
            return true;
        } else if (element < arr[middle]) {
            last = middle - 1;
        } else {
            first = middle + 1;
        }
    }
}