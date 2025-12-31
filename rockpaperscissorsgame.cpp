#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int user, comp;
    srand(time(0));

    cout << "Choose: 1.Rock 2.Paper 3.Scissors\n";
    cout << "Enter your choice: ";
    cin >> user;

    comp = rand() % 3 + 1; // 1-Rock, 2-Paper, 3-Scissors

    cout << "Computer chose: ";
    if(comp == 1) cout << "Rock\n";
    else if(comp == 2) cout << "Paper\n";
    else cout << "Scissors\n";

    if(user == comp) {
        cout << "It's a Tie!\n";
    }
    else if((user == 1 && comp == 3) || 
            (user == 2 && comp == 1) || 
            (user == 3 && comp == 2)) {
        cout << "You Win!\n";
    }
    else {
        cout << "Computer Wins!\n";
    }

    return 0;
}
