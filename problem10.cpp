#include <iostream>
using namespace std;

int main() {
    int n,max;
    max=0;
    cout<<"Enter the first number: ";
    cin>>n;

    if (n == 0) {
        cout << 0;
        return 0;
    }

    while (n !=0) {
        if (max<n) {
            max=n;
        }
        cin>>n;
    }

    cout << "Max is " << max << endl;
    return 0;
}

