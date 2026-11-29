#include <iostream>
using namespace std;

class LibraryAccount
{
    int availableBooks;

public:

    LibraryAccount(int b)
    {
        availableBooks = b;
    }

    void issueBook(int amount)
    {
        try
        {
            if (amount > availableBooks)
            {
                throw amount;
            }

            availableBooks = availableBooks - amount;

            cout << "Withdrawal successful." << endl;
            cout << "Remaining balance: " << availableBooks;
        }
        catch(int x)
        {
            cout << "Error: Insufficient available balance.";
        }
    }
};

int main()
{
    LibraryAccount obj(500);

    int amount;

    cout << "Enter withdrawal amount: ";
    cin >> amount;

    obj.issueBook(amount);

    return 0;
}