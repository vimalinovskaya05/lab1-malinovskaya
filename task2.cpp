#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter positive integer n: ";
    cin >> n;

    cout << "n % 2 = " << n % 2 << "\n";

    if (n % 2 == 0) {
        cout << "Number is even\n";
    } else {
        cout << "Number is odd\n";
    }

    cout << "Last digit = " << n % 10 << "\n";

    return 0;
}
