#include <iostream>
using namespace std;

int main() {
    float temperature;

    cout << "Enter today's temperature: ";
    cin >> temperature;

    if (temperature > 0) {
        cout << "The temperature is above freezing." << endl;
    } 
    else if (temperature < 0) {
        cout << "The temperature is below freezing." << endl;
    } 
    else {
        cout << "The temperature is exactly at the freezing point." << endl;
    }

    return 0;
}
