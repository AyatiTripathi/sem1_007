#include <iostream>
using namespace std;

int sumn(int n)
{
    int sum = 0;

    for (int i = 0; i <= n; i++)
    {
        sum = sum + i;
    }

    return sum;
}

int main()
{
    int n;

    cout << "Enter the value of n: ";
    cin >> n;

    cout << "Sum = " << sumn(n);

    return 0;
}