#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    long double x, y = 0;

    cout << "Enter n: ";
    cin >> n;

    cout << "Enter x: ";
    cin >> x;

    if (n <= 0) {
        cout << "Error: n must be positive.";
        return 0;
    }

    if (x <= 0) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                long double d = x - i - j;

                if (d == 0) {
                    cout << "Error: division by zero.";
                    return 0;
                }

                y += 1.0L / d;
            }
        }
    }
    else {
        y = 1;

        for (int i = 1; i <= n; i++) {
            y *= (1.0L / x - 1.0L / i);
        }
    }

    cout << fixed << setprecision(6);
    cout << "y = " << y << endl;

    return 0;
}
