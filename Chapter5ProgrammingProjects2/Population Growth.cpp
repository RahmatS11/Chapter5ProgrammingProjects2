#include <iostream>
using namespace std;

int main() {
    double startOrganisms, dailyIncrease, days;

    cout << "Enter the starting number of organisms (min 2): ";
    cin >> startOrganisms;
    while (startOrganisms < 2) {
        cout << "Invalid. Enter 2 or more: ";
        cin >> startOrganisms;
    }

    cout << "Enter the average daily increase (as %): ";
    cin >> dailyIncrease;
    while (dailyIncrease < 0) {
        cout << "Invalid. Enter a positive number: ";
        cin >> dailyIncrease;
    }

    cout << "Enter number of days they will multiply: ";
    cin >> days;
    while (days < 1) {
        cout << "Invalid. Enter 1 or more: ";
        cin >> days;
    }

    cout << "\nDay\tPopulation\n";   
    cout << "-----------------\n";

    double population = startOrganisms;
    for (int i = 1; i <= days; i++) {
        cout << i << "\t" << population << endl;
        population += (population * dailyIncrease / 100);
    }

    return 0;
}
