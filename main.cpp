#include <iostream>
#include <random> // Нова бібліотека

int main() {
    // 1. Створюємо "пристрій" для отримання зерна
    std::random_device rd; 
    // 2. Обираємо алгоритм генерації (Mersenne Twister)
    std::mt19937 gen(rd()); 
    // 3. Задаємо діапазон (наприклад, від 1 до 100)
    std::uniform_int_distribution<> distr(1, 100);
    unsigned short guess = distr(gen);// Генеруємо випадкове число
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