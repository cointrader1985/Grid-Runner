#include <iostream>
#include <cstdlib>
#include <ctime>

int eventChance() {
    return std::rand() % 3;
}

void showPosition(int x, int y, int energy) {
    std::cout << "\nPosition: (" << x << "," << y << ")";
    std::cout << " | Energy: " << energy << "\n";
}

int main() {
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    int x = 0, y = 0;
    int energy = 10;

    std::cout << "=== Grid Runner Escape ===\n";
    std::cout << "Reach (3,3) before energy runs out.\n";

    while (energy > 0 && !(x == 3 && y == 3)) {
        std::string move;

        std::cout << "\nMove (up/down/left/right): ";
        std::cin >> move;

        if (move == "up") y++;
        else if (move == "down") y--;
        else if (move == "left") x--;
        else if (move == "right") x++;
        else std::cout << "Invalid move.\n";

        int event = eventChance();

        if (event == 0) {
            std::cout << "Safe path.\n";
        } else if (event == 1) {
            std::cout << "Obstacle encountered!\n";
            energy--;
        } else {
            std::cout << "Energy boost found!\n";
            energy++;
        }

        showPosition(x, y, energy);
    }

    std::cout << "\nGame Over\n";

    if (x == 3 && y == 3)
        std::cout << "You escaped the grid!\n";
    else
        std::cout << "You ran out of energy.\n";

    return 0;
}
