/*
Aparajita Baidya
9.2.2025
Guessing Game:
Comp picks a num between 0-100 inclusive
User guesses
Comp informs if high, low, or correct
If correct, display num of guesses
Ask if user wants to replay

Now, the three commandments:
1. DO NOT USE GLOBAL VARIABLES!
2. No strings
3. use <iostream>
*/

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
  int numGuess = 0;
  char gameOn = 'y';
  int randNum;
  srand(time(NULL)); //set the random seed
  randNum = rand() % 100 + 1;

  cout << "in this game, you must guess a number between 1-100 (inclusive, by the way)." << endl;
  
  while (gameOn == 'y') //gotta have a variable that lets replay happen
  {
    int guess = 0;
    cout << "your guess: ";
    cin >> guess; //get player guess
    if (guess > randNum) //too high
    {
      cout << "guess is too high" << endl;
      numGuess++;
    }
    else if (guess < randNum) //too low
    {
      cout << "guess is too low" << endl;
      numGuess++;
    }
    else if (guess == randNum) //correct!
    {
      numGuess++;
      cout << "wow you did it" << endl;
      cout << "number of guesses:" << numGuess << endl; //display number of guesses
      cout << "wanna play again (y/n)?" << endl;
      cin >> gameOn; //get char 'y' or 'n' for while loop
      randNum = rand() % 101; //set up new rand number regardless
      numGuess = 0;
    }
  }
  cout << "thanks for playing, fellow gamer";
  return 0;
}
