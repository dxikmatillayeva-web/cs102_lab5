#include <iostream>
using namespace std;

int main() {
    int n,i,sum;
    sum=0;
    cout << "Enter a number: ";
    cin >> n;

    if (n == 0) {
        cout << 0;
        return 0;
    }

    for (i = 1; i <= n; i++) {
        cout << i << "*" << i << "=" <<(i*i) << endl;
        sum=(i*i)+sum;
    }

    cout << "Sum of the series:" << sum << endl;
    return 0;
}

