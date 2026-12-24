// Updated version: functions and exception handling
#include "functions.h"
#include <stdexcept>

long double calculateSum(int n, long double x)
{
    if (n <= 0)
        throw std::invalid_argument("n must be positive");

    long double y = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            long double d = x - i - j;

            if (d == 0)
                throw std::domain_error("Division by zero");

            y += 1.0L / d;
        }
    }

    return y;
}

long double calculateProduct(int n, long double x)
{
    if (n <= 0)
        throw std::invalid_argument("n must be positive");

    long double y = 1;

    for (int i = 1; i <= n; i++)
    {
        y *= (1.0L / x - 1.0L / i);
    }

    return y;
}

long double calculate(int n, long double x)
{
    if (n <= 0)
        throw std::invalid_argument("n must be positive");

    if (x <= 0)
        return calculateSum(n, x);
    else
        return calculateProduct(n, x);
}