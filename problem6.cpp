#include <iostream>
using namespace std;
int main() {
    int numClasses;
    cin >>numClasses;

    double totalWeighted = 0;
    double totalCredits = 0;

    for (int i = 0; i < numClasses; ++i) {
        double credit, mark;
        cin >> credit >> mark;

        totalWeighted += credit * mark;
        totalCredits += credit;
    }

    double gpa = totalWeighted / totalCredits;
    cout << "Your total GPA is " << gpa << endl;

    return 0;
}

