//Interactive roomba allows user to move robot around a 10 x 10 room. It can move north, south, east, or west by one or until it hits the wall.

#include "Roomba.h"
#include <iostream>
#include <random>

int main() {
    char choice;
    int min = 1;
    int max = 8;
    int x;
    int y;
    
    //generates a random starting point for roomba
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distrib(min, max);
    x = distrib(gen);
    y = distrib(gen);
    
	//initializes Roomba object with starting point (x, y)
    Roomba r(x, y);

	//displays starting position on grid
	r.displayLocation();
    
	//menu system
	do {
		std::cout << "\t\tRoomba Controls\n";
		std::cout << "Type 'n' to move north 1 unit\n";
		std::cout << "Type 's' to move south 1 unit\n";
		std::cout << "Type 'e' to move east 1 unit\n";
		std::cout << "Type 'w' to move west 1 unit\n";
		std::cout << "Type 'N' to move north until it hits the wall\n";
		std::cout << "Type 'S' to move south until it hits the wall\n";
		std::cout << "Type 'E' to move east until it hits the wall\n";
		std::cout << "Type 'W' to move west until it hits the wall\n";
		std::cout << "Type 'Q' to quit\n";
		std::cin >> choice;

		switch (choice) {
			case 'n':
				r.moveNorth();
				break;
			case 's':
				r.moveSouth();
				break;
			case 'e':
				r.moveEast();
				break;
			case 'w':
				r.moveWest();
				break;
			case 'N':
				r.moveNorthToWall();
				break;
			case 'S':
				r.moveSouthToWall();
				break;
			case 'E':
				r.moveEastToWall();
				break;
			case 'W':
				r.moveWestToWall();
				break;
			case 'Q':
			case 'q':
				std::cout << "Program terminated.\n";
				break;
			default:
				std::cout << "Invalid option. Try again.\n";
				break;
		}

		if (choice != 'Q' && choice != 'q') {
			r.displayLocation();
		}

	} while (choice != 'Q' && choice != 'q');
	
	return 0;
}
