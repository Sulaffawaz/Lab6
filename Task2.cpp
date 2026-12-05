#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int guessGame(int guess, int secret) {
    if (guess > secret)
        return 1;
    else if (guess < secret)
        return -1;
    else
        return 0;
}

int main() {
    srand(static_cast<unsigned int>(time(0)));
    int secret = rand() % 50 + 1;
    int guess;
    int result;

    do {
        cout << "Guess the number between (1-50)\n";
        cin >> guess;
        result = guessGame(guess, secret);

        if (result == 1)
            cout << "Your guess is greater than the number\n";
        else if (result == -1)
            cout << "Your guess is less than the number\n";
        else
            cout << "You win!!\n";
    } while (result != 0);

    return 0;
}
