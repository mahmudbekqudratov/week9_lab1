//
// Created by Asus ROG on 21.10.2025.
//
#include <iostream>
using namespace std;

int DigitSum(int n);

int main() {
    int n;
    cout << "n = "; cin >> n;
    cout << DigitSum(n);

    return 0;
}

int DigitSum(int n) {
    if (n == 0) {
        return 0;
    }
    else {
        return n%10 + DigitSum(n/10);
    }
}