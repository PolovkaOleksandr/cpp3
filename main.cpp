#include <iostream>
#include <cstdlib>
#include <ctime> 

int main() {
    srand(time(NULL));

    unsigned short guess = 1 + rand() % 100;
    unsigned short n=0;
    unsigned short num;
    while (num != guess) {
        std::cout << "Guess the number from 1 to 100: ";
        std::cin >> num;
        if (num < guess) {
            std::cout << "higher\n";
        } else if (num > guess) {
            std::cout << "lower\n";
        } else {
            n++;
            std::cout << "you win!, Number of attempts: " << n << "\n";
        }
        n++;
    }

    return 0;
}