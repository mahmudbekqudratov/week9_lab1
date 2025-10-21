//
// Created by Asus ROG on 21.10.2025.
//
#include <iostream>
using namespace std;

void display(int n);

int main() {

    display(1);

    return 0;
}

void display(int n) {
    if ( n <= 50 ) {
        cout << n << " ";
        display(n+1);
    }
}