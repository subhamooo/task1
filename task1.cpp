#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(static_cast<unsigned int>(std::time(0)));
    int randomNumber = std::rand() % 100 + 1; // Random number between 1 and 100
    int guess;

    std::cout << "Guess the number (between 1 and 100): ";

    while (true) {
        std::cin >> guess;

        if (guess < randomNumber) {
            std::cout << "Too low. Try again: ";
        } else if (guess > randomNumber) {
            std::cout << "Too high. Try again: ";
        } else {
            std::cout << "Correct! The number was " << randomNumber << ".\n";
            break;
        }
    }

    return 0;
}
