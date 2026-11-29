#include <iostream>

using namespace std;

int main() {
    int a, b;

    cout << "Please enter two integers: ";
    if (!(cin >> a >> b)) {
        cout << "Invalid input!" << endl;
        return 1;
    }

    cout << "a = " << a << ", b = " << b << endl;
    cout << "a - b = " << a - b << endl;

    return 0;
}