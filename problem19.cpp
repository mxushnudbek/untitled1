#include <iostream>
using namespace std;

int main() {
    double weight;
    cout << "Enter package weight (kg): ";
    cin >> weight;

    if (weight <= 0) {
        cout << "Invalid input.";
        return 0;
    }

    int category;
    if (weight <= 1) category = 1;
    else if (weight <= 3) category = 2;
    else if (weight <= 10) category = 3;
    else if (weight <= 20) category = 4;
    else category = 5;

    switch (category) {
        case 1:
        case 2:
        case 3:
            cout << "5500";
            break;
        case 4:
            cout << "10500";
            break;
        case 5:
            cout << "The package can not be shipped.";
            break;
    }

    return 0;
}