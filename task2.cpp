#include <iostream>
using namespace std;
int main()
{
    int guess = 0,correctGuess=50,attempts = 0;
    do
    {
        cout << "Select  number : ";
        cin >> guess;
        attempts = attempts + 1;
        if (guess > correctGuess)
        {
            cout << "Too high ! Try Again." << endl;
        }
        else if (guess < correctGuess)
        {
            cout << "Too Low ! Try Again." << endl;
        }
        else
        {
            cout << "Congratulations! Correct Guess"<<endl << attempts << " tries.";
        }

    } while (guess != correctGuess);
}