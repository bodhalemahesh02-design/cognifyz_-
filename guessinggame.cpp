#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int num, guess;

    srand(time(0));
    num = rand() % 100 + 1;

    cout << "Guess the number (1 to 100): ";

    while (true) {
        cin >> guess;

        if (guess == num) {
            cout << "Correct! You guessed it." << endl;
            break;
        }
        else if (guess > num) {
            cout << "Lower number please: ";
        }
        else {
            cout << "Higher number please: ";
        }
    }

    return 0;
}
