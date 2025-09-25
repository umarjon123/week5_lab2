#include <iostream>
using namespace std;

int main() {
    int num;
    int maxVal;
    bool first = true;

    cout << "Enter numbers (0 to stop): ";

    while (true) {
        cin >> num;
        if (num == 0) break;

        if (first) {
            maxVal = num;
            first = false;
        } else if (num > maxVal) {
            maxVal = num;
        }
    }

    cout << "Max is " << maxVal << endl;
    return 0;
}
