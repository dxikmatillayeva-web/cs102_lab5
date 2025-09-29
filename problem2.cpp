#include <iostream>
#include <cstdlib>
using namespace std;
int sum;
int main() {
    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
        sum = sum+i;
    }
    cout << "= " << sum << endl;
    return 0;
}
