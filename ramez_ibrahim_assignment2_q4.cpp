#include <iostream>
using namespace std;

bool perfectNumber(int num) {
    int perfect = 0;
    for(int i = 1; i < num; i++) {
        if (num % i == 0) {
            perfect += i;
        }
    }
    if (perfect == num) {
        return true;
    }
    else {
        return false;
    }
}

int main() {
    bool perfectt;
    for (int i = 1; i <= 1001; i++) {
        perfectt = perfectNumber(i);
        if (perfectt == true) {
            cout << i << endl;
        }
    }
    return 0;
}