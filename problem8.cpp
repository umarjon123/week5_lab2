#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Reversed digits: ";

    if (n == 0) {
        cout << 0;
    }

    if (n < 0) {
        cout << "-";
        n = -n;
    }

    while (n > 0) {
        int digit = n % 10;
        cout << digit;
        n /= 10;
    }

    cout << endl;
    return 0;
}

