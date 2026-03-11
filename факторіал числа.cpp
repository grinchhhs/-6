#include <iostream>
using namespace std;

int main() {
    int n;
    long long fact = 1;

    cout << "введіть число: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        fact *= i;
    }

    cout << "факторіал = " << fact << endl;

    return 0;
}