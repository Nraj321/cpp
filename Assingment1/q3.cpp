#include <iostream>
using namespace std;

int factorial(int num) {
    int fact = 1;
    for (int i = 1; i <= num; i++) {
        fact *= i;
    }
    return fact;
}

int ncr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int i, j, n;
    cout << "Enter number of rows: ";
    cin >> n;

    for (i = 0; i < n; i++) {
        
        for (int s = 0; s < n - i - 1; s++) {
            cout << "  "; 
        }

        // Print values
        for (j = 0; j <= i; j++) {
            cout << ncr(i, j) << "   "; 
        }
        cout << endl;
    }

    return 0;
}
