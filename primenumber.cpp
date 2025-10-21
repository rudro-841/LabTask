#include <bits/stdc++.h>
using namespace std;

// write a function to print prime numbers from 1 to 100 and call it in the main function

void printPrimes()
{
    for (int n = 2; n <= 100; ++n)
    {
        bool isPrime = true;
        for (int d = 2; d * d <= n; ++d)
        {
            if (n % d == 0)
            {
                isPrime = false;
                break;
            }
        }
        if (isPrime)
            cout << n << ' ';
    }
    cout << '\n';
}

int main()
{

    // call the function here
    printPrimes();
    return 0;
}
