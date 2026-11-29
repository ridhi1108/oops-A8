#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    try
    {
        if (num < 0)
        {
            throw -1;
        }
        else if (num > 100)
        {
            throw 1;
        }

        cout << "Valid number: " << num;
    }
    catch(int x)
    {
        if (x == -1)
        {
            cout << "Error: Number is negative.";
        }
        else if (x == 1)
        {
            cout << "Error: Number is greater than 100.";
        }
    }

    return 0;
}