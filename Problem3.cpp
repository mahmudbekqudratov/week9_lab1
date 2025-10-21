//
// Created by Asus ROG on 21.10.2025.
//
#include <iostream>
using namespace std;

int sum(int n);

int main() {

    int n;
    cout << "n = "; cin >> n;

    cout << sum(n);
    return 0;
}

int sum(int n) {

    int collect = 0;

    if ( n > 0 ) {
       collect = n + sum(n-1);
   }
    else {
        return collect;
    }

    return collect;

}