#include <iostream>
using namespace std;

int main() {
    int n,pos,neg;
    double s, tot=0;
    pos=neg=0;

    cout<<"Enter the first number: ";
    cin>>n;

    if (n == 0) {
        cout << 0;
        return 0;
    }

    while (n !=0) {
        if (n<0) {
            neg=neg+1;
        }
        else {
            pos=pos+1;
        }
        tot=tot+n;
        cin>>n;
    }
    s=neg+pos;
    double avg=tot/double(s);

    cout << "The number of positives is " << pos << endl;
    cout << "The number of negatives is " << neg << endl;
    cout << "The total is " << tot << endl;
    cout << "The average is " << avg << endl;
    return 0;
}

