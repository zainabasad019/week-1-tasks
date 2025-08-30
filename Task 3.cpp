#include <iostream>
#include <cstdlib>   // for rand(), srand()
#include <ctime>     // for time()
using namespace std;
int main()
{
    // Seed the random number generator
    srand(time(0));
    // Generate a random number between 1 and 100
    int secretNumber = rand() % 100 + 1;
    int guess;
    int attempts = 0;
    cout << "=====================================\n";
    cout << "          Number Guessing Game        \n";
    cout << "=====================================\n";
    cout << "I have chosen a number between 1 and 100.\n";
    cout << "Your task is to guess it correctly.\n\n";
    // Game loop
    do 
	{
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;
        if (guess > secretNumber) 
		{
            cout << "Your guess is too high. Please try again.\n";
        } 
        else if (guess < secretNumber) 
		{
            cout << "Your guess is too low. Please try again.\n";
        } 
        else 
		{
            cout << "\nWell done! You guessed the number correctly.\n";
            cout << "It took you " << attempts << " attempt(s).\n";
        }
    } 
	while (guess != secretNumber);
    cout << "\nThank you for playing the Number Guessing Game.\n";
    return 0;
}
