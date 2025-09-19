#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int rank = rand() % 13;
    int suit = rand() % 4;

    string rankName;
    switch (rank) {
        case 0: rankName = "Ace"; break;
        case 1: rankName = "2"; break;
        case 2: rankName = "3"; break;
        case 3: rankName = "4"; break;
        case 4: rankName = "5"; break;
        case 5: rankName = "6"; break;
        case 6: rankName = "7"; break;
        case 7: rankName = "8"; break;
        case 8: rankName = "9"; break;
        case 9: rankName = "10"; break;
        case 10: rankName = "Jack"; break;
        case 11: rankName = "Queen"; break;
        case 12: rankName = "King"; break;
    }

    string suitName;
    switch (suit) {
        case 0: suitName = "Clubs"; break;
        case 1: suitName = "Diamonds"; break;
        case 2: suitName = "Hearts"; break;
        case 3: suitName = "Spades"; break;
    }

    cout << "You picked: " << rankName << " of " << suitName << endl;

    return 0;
}