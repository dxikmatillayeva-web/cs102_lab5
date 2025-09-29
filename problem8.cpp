#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n == 0) {
        cout << 0;
        return 0;
    }

    while (n > 0) {
        int digit = n % 10;
        cout << digit;
        n /= 10;
    }

    cout << endl;
    return 0;
}

