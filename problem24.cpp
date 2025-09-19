#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int generated = rand() % 90 + 10;
    int prediction;

    cout << "Predict a two-digit number (10-99): ";
    cin >> prediction;

    cout << "Generated: " << generated << endl;
    cout << "Your guess: " << prediction << endl;

    if (prediction == generated) {
        cout << "100% accuracy - Exact match!";
    }
    else {
        // Check individual digits
        bool firstDigitMatch = (prediction / 10 == generated / 10) ||
                              (prediction / 10 == generated % 10);
        bool secondDigitMatch = (prediction % 10 == generated / 10) ||
                               (prediction % 10 == generated % 10);

        if (firstDigitMatch && secondDigitMatch) {
            cout << "50% accuracy - Both digits match but in wrong positions!";
        }
        else if (firstDigitMatch || secondDigitMatch) {
            cout << "50% accuracy - One digit matches!";
        }
        else {
            cout << "0% accuracy - No matches!";
        }
    }

    return 0;
}