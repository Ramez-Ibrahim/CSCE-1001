#include<iostream>
using namespace std;

void swapValues(int& x, int& y) {
    int temp;
    temp = x;
    x = y;
    y = temp;
}

void readPair(int &x, int &y) {
    do {
        cin >> x >> y;
    } while (x <= 0 || y <=0);
    if (y < x) {
        swapValues(x, y);
    }
}

bool isMultiple(int x, int y) {
    if (y % x == 0) {
        return true;
    }
    else {
        return false;
    }
}

int main() {
    int pairs, x, y;
    bool test;

    cout << "How many pairs will be tested: ";
    cin >> pairs;

    for(int i = 0; i < pairs; i++) {
        cout << "Enter the two positive integers: ";
        readPair(x,y);
        test = isMultiple(x,y);
        
        if (test == true) {
            cout << x << " and " << y << " are multiples" << endl;
        } else {
            cout << x << " and " << y << " are not multiples" << endl;
        }
    }

    return 0;
}