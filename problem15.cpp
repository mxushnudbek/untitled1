#include <iostream>
using namespace std;
int main() {
    int today, future;
    cin >> today>> future;
    string days[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday" };
    cout << "Today is " << days[today] << endl;
    cout << "Future is" << days[today+future]%7;
return 0;
}
