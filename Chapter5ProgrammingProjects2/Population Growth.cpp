#include <iostream>
#include <random>
using namespace std;

int main() {
    random_device engine;
    uniform_int_distribution<int> randomNum(1, 100);

    int number = randomNum(engine);
    int guess, tries = 0;

    cout << "Guess the number (1-100): ";

    do {
        cin >> guess;
        tries++;
        if (guess > number)
            cout << "Too high, try again: ";
        else if (guess < number)
            cout << "Too low, try again: ";
    } while (guess != number);

    cout << "Correct! You guessed it in " << tries << " tries.\n";

    return 0;
}
