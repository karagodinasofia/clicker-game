#include <iostream>
#include <string>

int main() {
    int points = 0;
    int addPerClick = 1;

    int upgrade1Cost = 10;
    int upgrade2Cost = 25;
    int upgrade3Cost = 50;

    std::string input;

    std::cout << "=== Clicker Game ===\n";
    std::cout << "Press ENTER to click.\n";
    std::cout << "Type 'm' and press ENTER for menu.\n";
    std::cout << "Type 'q' to quit.\n\n";

    while (true) {
        std::cout << "Points: " << points
                  << " | Click power: +" << addPerClick << "\n";

        std::getline(std::cin, input);

        if (input == "") {
            points += addPerClick;
            std::cout << "Click! +" << addPerClick << " points!\n";
        }
        else if (input == "m") {
            std::cout << "\n=== Upgrade Menu ===\n";
            std::cout << "1 - Upgrade 1 (+" << 1 << " click) | Cost: " << upgrade1Cost;
            if (points < upgrade1Cost) std::cout << " (Not enough points)";
            std::cout << "\n";
            std::cout << "2 - Upgrade 2 (+" << 3 << " click) | Cost: " << upgrade2Cost;
            if (points < upgrade2Cost) std::cout << " (Not enough points)";
            std::cout << "\n";
            std::cout << "3 - Upgrade 3 (+" << 5 << " click) | Cost: " << upgrade3Cost;
            if (points < upgrade3Cost) std::cout << " (Not enough points)";
            std::cout << "\n";
            std::cout << "0 - Back to game\n";

            std::cout << "Choose upgrade: ";
            std::getline(std::cin, input);

            if (input == "1") {
                if (points >= upgrade1Cost) {
                    points -= upgrade1Cost;
                    addPerClick += 1;
                    upgrade1Cost += 5;
                    std::cout << "Upgrade 1 purchased! +" << 1 << " click.\n";
                    std::cout << "Points remaining: " << points << "\n";
                } else {
                    std::cout << "Not enough points!\n";
                }
            }
            else if (input == "2") {
                if (points >= upgrade2Cost) {
                    points -= upgrade2Cost;
                    addPerClick += 3;
                    upgrade2Cost += 10;
                    std::cout << "Upgrade 2 purchased! +" << 3 << " click.\n";
                    std::cout << "Points remaining: " << points << "\n";
                } else {
                    std::cout << "Not enough points!\n";
                }
            }
            else if (input == "3") {
                if (points >= upgrade3Cost) {
                    points -= upgrade3Cost;
                    addPerClick += 5;
                    upgrade3Cost += 20;
                    std::cout << "Upgrade 3 purchased! +" << 5 << " click.\n";
                    std::cout << "Points remaining: " << points << "\n";
                } else {
                    std::cout << "Not enough points!\n";
                }
            }
            else {
                std::cout << "Back to game.\n";
            }
        }
        else if (input == "q") {
            std::cout << "Exiting game.\n";
            break;
        }
        else {
            std::cout << "Unknown command.\n";
        }
    }

    return 0;
}
