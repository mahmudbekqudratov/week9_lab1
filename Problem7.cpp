//
// Created by Asus ROG on 21.10.2025.
//
#include <iostream>
using namespace std;

double sequence(int n);

int main() {
    int n;
    cout << "n = "; cin >> n;
    cout << sequence(n);
}

double sequence(int n) {

    if (n == 1) {
        return 1.0/3;
    }
    else {
        return 1/double(n*(n+2)) + sequence(n - 1);
    }
}