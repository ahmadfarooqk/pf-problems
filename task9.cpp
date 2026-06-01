#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the input number: ";
    cin >>n;

    for (int row = 1; row <= n; row++)
    {

        for (int col = 1; col <= (n - row) * 2; col++)
        {
            cout << " ";
        }

        for (int k = 1; k <= row; k++)
        {
            cout << "* ";
        }

        cout << endl;
    }

    return 0;
}