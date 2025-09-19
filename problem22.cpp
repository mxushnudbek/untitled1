#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int randomNumber = rand() % 100 + 1;

    char userGuess;
    cout << "Guess if the number is even (e) or odd (o): ";
    cin >> userGuess;

    bool isEven = (randomNumber % 2 == 0);
    bool userGuessedEven = (userGuess == 'e' || userGuess == 'E');

    cout << "The number was: " << randomNumber << endl;

    if ((isEven && userGuessedEven) || (!isEven && !userGuessedEven)) {
        cout << "Correct guess!";
    } else {
        cout << "Incorrect guess!";
    }

    return 0;
}