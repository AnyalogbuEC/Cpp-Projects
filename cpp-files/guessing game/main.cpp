#include <iostream>
#include <cmath>
using namespace std;
//this is my game
int main()
{
    cout << "THIS IS MY GUESSING GAME!" << endl<< "you have just five guesses"<< endl<<"You have to  guess a unique number"<<endl;
    //Declaring and assigning of values to variables

    int secretnum  = 27;
    int guessnum ;
    int guessscore = 5;
    int guesscount = 0;
    int guesslimit = 5;
    bool outofguesses = false;

    while (guessnum != secretnum && !outofguesses )
    {
        if(guesscount < guesslimit)
            {

                cout << "Guess a number"<<endl;
                cin >> guessnum;

                guesscount++;
                guessscore--;
                //this shows how many times you have guessed
                cout << "you have  "<<guessscore<<"  guesses remaining"<< endl;

            }else
            {

                outofguesses = true;
            }
    }
    if (outofguesses )
    {
        cout << "YOU LOSE!!!!!";
    }else
    {
         cout << "YOU WIN!!!!!";
    }

   return 0;
}
