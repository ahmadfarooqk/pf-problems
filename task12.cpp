#include <iostream>
using namespace std;
int main()
{
    int pin, digit1 = 0, digit2 = 0, digit3 = 0, digit4 = 0, num=0;
    cout << "Enter a 4-digit number: ";
    cin >> pin;
    num=pin;

    digit4 = pin % 10;
    pin = pin / 10;
    digit3 = pin % 10;
    pin = pin / 10;
    digit2 = pin % 10;
    pin = pin / 10;
    digit1 = pin % 10;
    
    if ((digit1 != 0) && (digit2 != 0) && (digit3 != 0) && (digit4 != 0))
    {
        if ((digit1 < digit2) && (digit4 > digit3))
        {
            cout << "Success : " << pin << " follows the zig-zag pattern." << endl;
            cout << "Result : VALID PIN ";
        }
        else
        {
            cout<<"INVAID PIN"<<endl;
            cout<<num<<" not follows the zig-zag pattern";
        }
    }
    else if ((digit1 == 0) || (digit2 == 0) || (digit3 == 0) || (digit4 == 0))
    {
        cout<<"INVALID PIN "<<endl;
        cout<<num<<" contains digit 0";
    }

}
