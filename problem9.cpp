#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    int sum = 0;

    for (int i = 1; i <= n; ++i) {
        int term = i * i;
        cout << i << "*" << i << "=" << term << endl;
        sum += term;
    }

    cout << "Sum = " << sum << endl;
    return 0;
}
