#include<iostream>
using namespace std;

void average(int num, double& averages) {
    int size = 0;
    double sum = 0;
    do {
        sum += num % 10;
        size++;
        num /= 10;
    } while (num > 0);

    averages = sum / size;
}

void maxDigit(int num, int& maxx) {
    maxx = 0;
    int digit;
    do {
        digit = num % 10;
        if(digit > maxx) {
            maxx = digit;
        }
        num /= 10;
    } while (num > 0);

}

int main() {
    int num, maxx;
    double averages;

    do {
        cout << "Enter an integer: ";
        cin >> num;
    } while (num <= 0);

    average(num, averages);
    maxDigit(num, maxx);

    cout << "The average is: " << averages << endl;
    cout << "The max is: " << maxx << endl;
}