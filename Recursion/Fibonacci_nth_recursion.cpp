#include <iostream>
using namespace std;

// 0-indexed: fib(0) = 0, fib(1) = 1, fib(2) = 1, ...
long long fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cout << "Enter n (0-indexed): ";
    cin >> n;

    if (n < 0) {
        cout << "Please enter a non-negative integer" << endl;
        return 1;
    }

    cout << "Fibonacci term " << n << " is " << fibonacci(n) << endl;
    return 0;
}
