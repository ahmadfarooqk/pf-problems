#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter a Number : ";
    cin >> num;
    for (int i = 2; i <= num; i++)
    {
        int count = 0;
        for (int j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                count = count + 1;
            }
        }
        if (count == 2)
        {
            cout << i << endl;
        }
    }
}