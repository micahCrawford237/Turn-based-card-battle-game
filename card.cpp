#include <iostream>
#include <string>
using namespace std;

int main() {
	const int MAX_LEVEL = 100;
	const string RED = "\033[31m";
	const string GOLD = "\033[33m";
	const string BLINK = "\033[5m";
	const string RESET = "\033[0m";

	string name = "RedNight$•$";
	int level = 76;
	string levelText = to_string(level);
	double critRate = 14.5;
	bool activeStatus = true;
	char rank = 's';
	int hp = 750;

	cout << BLINK << "       PLAYER CARD       " << RESET << endl;
	cout << RED << "⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑" << RESET << endl;
	cout << RED << "⌑ " << RESET << "Name: " << GOLD << name << RED << "      ⌑" << RESET << endl;
	cout << RED << "⌑ " << RESET << "hp: " << GOLD << hp << RED << "                ⌑" << RESET << endl;
	cout << RED << "⌑ " << RESET << "Level: " << GOLD << levelText << " / " << MAX_LEVEL << RED << "        ⌑" << RESET << endl;
	cout << RED << "⌑ " << RESET << "Crit Rate: " << GOLD << critRate << "%" << RED << "       ⌑" << RESET << endl;
	cout << RED << "⌑ " << RESET << "Rank: " << GOLD << rank << RED << "                ⌑" << RESET << endl;
	cout << RED << "⌑ " << RESET << "Active Status: " << GOLD << activeStatus << RED << "       ⌑" << RESET << endl;
	cout << RED << "⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑⌑" << RESET << endl;

	return 0;
}