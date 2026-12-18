
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand( time(0));
    const int MAX_LEVEL = 100;
    const string RED = "\033[31m";
    const string GOLD = "\033[33m";
    const string BLINK = "\033[5m";
    const string RESET = "\033[0m";

    string name = "RedNight$•$"; 
    int level = 76;
    string levelText = to_string(level);
    double critRate = 14.5;
    string playerClass = "lightning" ;
    char rank = 's';
    int hp = 750;

    cout << BLINK << "       PLAYER CARD       " << RESET << endl;
    cout << RED << "⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑" << RESET << endl;
    cout << RED << "⌑ " << RESET << "Name: " << GOLD << name << RED << "      ⌑" << RESET << endl;
    cout << RED << "⌑ " << RESET << "hp: " << GOLD << hp << RED << "                ⌑" << RESET << endl;
    cout << RED << "⌑ " << RESET << "Level: " << GOLD << levelText << " / " << MAX_LEVEL << RED << "        ⌑" << RESET << endl;
    cout << RED << "⌑ " << RESET << "Crit Rate: " << GOLD << critRate << "%" << RED << "       ⌑" << RESET << endl;
    cout << RED << "⌑ " << RESET << "Rank: " << GOLD << rank << RED << "                ⌑" << RESET << endl;
    cout << RED << "⌑ " << RESET << "Class: " << GOLD << playerClass << RED << "       ⌑" << RESET << endl;
    cout << RED << "⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑" << RESET << endl;

    int enemyHP = 800;

    while (hp > 0 && enemyHP > 0) {
        // Step 1 Show HP and choices 
        cout << "\nYour HP: " << hp << " | Enemy HP: " << enemyHP << endl;
        cout << "1. Discharge (200 DMG, -50 Self HP)\n";
        cout << "2. Thunder Crash (350 DMG, 50% Hit Chance)\n";

        // Step 2 Get player input
        int choice;
        cin >> choice;

        // Step 3 Player Attack
        if (choice == 1) {
           cout << "you used Discharge for 200 DMG!\n";
           enemyHP -= 200;
           hp -= 50;
        } else if (choice == 2) {
            if (rand() % 2 == 1) {
                cout<< "BOOM! Thunder Crash hit for 350 DMG!\n";
                enemyHP -= 350;
            } else {
                cout << "Thunder Crash missed!\n";
            }
        }

        if (enemyHP <= 0) break;

        // Step 4 Enemy random attack
        int enemyMove = rand() % 100;
        if (enemyMove < 65) {
            cout << "Enemy uses Hyper Beam for 190 DMG!\n";
            hp -= 190;
        } else {
            cout << "Enemy missed!\n"; 
        }


    }

    if (hp > 0) {
        cout << GOLD << "\nVictory! You defeated the enemy!" << RESET <<endl;
    }   else {
        cout << RED << "\nGAME OVER! You ran out of HP." << RESET << endl;
    }

    return 0;
}
