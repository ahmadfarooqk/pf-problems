#include <iostream>
using namespace std;
int main()
{
    int players = 0, score = 0, highest = 0, secondHighest = 0;
    cout << "Enter number of players: ";
    cin >> players;
    for (int i = 1; i <= players; i++)
    {
        cout << "Enter score for player " << i << " : ";
        cin >> score;
        if (score > highest)
            highest = score;
        else if(score>secondHighest)
           secondHighest=score;
        
    }

    cout << "Highest Score:" << highest << endl;
    cout << "Second Highest:" << secondHighest << endl;
}