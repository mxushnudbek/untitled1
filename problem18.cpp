#include <iostream>
using namespace std;
int main() {
    char lang;
    cin >> lang;
    switch(lang) {
        case 'u' :
            cout << "Assalomu Alaykum";
            break;
        case 'r' :
             cout << " Privet";
            break;
        case 'g':
            cout << " Halo ";
            break;
        case 'e' :
            cout << " Hello";
            break;
        default :
            cout << " I don/'t know that language";
    }
    return 0;
}