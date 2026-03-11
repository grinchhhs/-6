#include <iostream>
using namespace std;

int main() {
    int n;
    long long a = 0, b = 1, next;

    cout << "введіть кількість чисел: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        cout << a << " ";
        next = a + b;
        a = b;
        b = next;
    }

    return 0;
}