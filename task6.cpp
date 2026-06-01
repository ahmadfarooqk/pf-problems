#include<iostream>
using namespace std;
int main()
{
    int number,netscore=0,n=1;
    cout<<"Enter the number of snacks: ";
    cin>>number;
    while(n<=number)
    {
      if(n%2!=0)
      netscore=netscore+n;
      else
      netscore=netscore-n;
      n=n+1;
    }
    cout<<"Netscore: "<<netscore;

}