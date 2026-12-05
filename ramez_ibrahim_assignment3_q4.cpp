#include<iostream>
using namespace std;

int sum(int* arr, int size) {
    int sums = 0;
    for(int i = 0; i < size; i++) {
        sums += arr[i];
    }
    return sums;
}

int max(int* arr, int size) {
    int maxx = arr[0];
    for(int i = 0; i < size; i++) {
        if(arr[i] > maxx) {
            maxx = arr[i];
        }
    }
    return maxx;
}

int min(int* arr, int size) {
    int minn = arr[0];
    for(int i = 0; i < size; i++) {
        if(arr[i] < minn) {
            minn = arr[i];
        }
    }
    return minn;
}

double average(int* arr, int size) {
    double summ = sum(arr, size);
    double averagee = summ / size;
    return averagee;
}

void reverse(int* arr, int* rarr, int size) {
    for (int i = 0; i < size; i++) {
        rarr[size - 1 - i] = arr[i];
    }
}

int main() {
    int size, menu, summ, maxx, minn;
    double averagee;
    char yes;
    do {
        cout << "How many elements will the array contain: ";
        cin >> size;

    } while (size <= 0);
    int* arr = new int[size];
    int* rarr = new int[size];
    for (int i = 0; i < size; i++) {
        cout << "Enter element number #" << i << ": ";
        cin >> arr[i];
    }
    do {
        do {
            cout << "Menu:" << endl;
            cout << "(1) Find the sum of all elements." << endl;
            cout << "(2) Find the maximum element." << endl;
            cout << "(3) Find the minimum element." << endl;
            cout << "(4) Calculate the average of the elements." << endl;
            cout << "(5) Display the array in reverse order." << endl;
            cout << "Which operation would you like to preform: ";
            cin >> menu;
            switch (menu) {
            case 1:
                summ = sum(arr, size);
                cout << "The sum is: " << summ << endl;
                break;
            case 2:
                maxx = max(arr, size);
                cout << "The max is: " << maxx << endl;
                break;
            case 3:
                minn = min(arr, size);
                cout << "The min is: " << minn << endl;
                break;
            case 4:
                averagee = average(arr, size);
                cout << "The average is: " << averagee << endl;
                break;
            case 5:
                cout << "The array in reverse: is " << endl;
                reverse(arr, rarr, size);
                for (int i = 0; i < size; i++) {
                    cout << rarr[i] << " ";
                }
                cout << endl;
                break;
            default:
                cout << "Enter a valid input: ";
            }
        } while (menu < 1 || menu > 5);
        cout << "If you want to procede with another operation press (y/Y):";
        cin >> yes;
    } while (yes == 'y' || yes == 'Y');
    delete[] arr;
    delete[] rarr;
}