#include <iostream>
#include <iomanip>
#include <stdexcept>
#include "functions.h"

using namespace std;

int main()
{
    try
    {
        int n;
        long double x;

        cout << "Enter n: ";
        if (!(cin >> n))
            throw invalid_argument("Incorrect input for n");

        cout << "Enter x: ";
        if (!(cin >> x))
            throw invalid_argument("Incorrect input for x");

        long double y = calculate(n, x);

        cout << fixed << setprecision(6);
        cout << "y = " << y << endl;
    }
    catch (const exception& e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}