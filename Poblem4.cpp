//
// Created by Asus ROG on 21.10.2025.
//
#include <iostream>
using namespace std;

int factorial( int n );

int main () {

    int n;
    cout << "n = "; cin >> n;

    cout << factorial(n);

    return 0;
}

int factorial (int n) {

    if ( n>0 ) {
        return n * factorial(n-1);
    }
    else {
        return 1;
    }

}