#include <iostream>
using namespace std;

int main() {
    int temp = -5;   // 

    cout << "Temperature: " << temp << endl;

    if (temp > 0) {
        cout << "It is above freezing." << endl;
    }
    else if (temp < 0) {
        cout << "It is below freezing." << endl;
    }
    else {
        cout << "It is exactly at the freezing point." << endl;
    }

    return 0;
}
