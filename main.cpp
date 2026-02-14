#include <iostream>
using namespace std;

bool isPrimo (int n) {
    int divisoremax = n/2;
    if (n <= 1) {
        return false;
    }

    for (int i = 2; i <= divisoremax; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    do {
        cout << "inserisci un numero intero: ";
        cin >> n;
    } while (n < 0);

    if (isPrimo(n)) {
        cout << "numero primo" << endl;
    } else cout << "numero non primo" << endl;

    return 0;
}