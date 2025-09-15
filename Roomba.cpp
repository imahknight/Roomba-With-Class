#include "Roomba.h"

#include <iostream>

//10x10 grid representing room (pound symbols represent walls)
const char Roomba::grid[10][10] =	
{
{'#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
{'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
{'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
{'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
{'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
{'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
{'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
{'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
{'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
{'#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
};
Roomba::Roomba() { //default constructor initializes starting point to (1, 1)
    x = 1;
    y = 1;
}
Roomba::Roomba(int starting_x, int starting_y) { //constructor initializes to random starting point
    x = starting_x;
    y = starting_y;
}
//loops through 2d array and outputs grid including current location of roomba
void Roomba::displayLocation() {
	for (int i = 0; i < 10; i++) {
		for (int j = 0; j < 10; j++) {
			if (i == y && j == x) {
				std::cout << '*';
			}
			else {
				std::cout << grid[i][j];
			}
		}
		std::cout << "\n";
	}
	std::cout << "Roomba is at coordinate: (" << x << ", " << y << ")\n";
}
//moves north by 1; returns 1 if roomba has hit the wall
int Roomba::moveNorth() {
	if (y <= 1) {
		std::cout << "Roomba has hit the wall.\n";
		return 1;
	}
	y--; //moves
	if (y == 1) {
		std::cout << "Roomba has hit the wall.\n";
		return 1;
	}
	return 0;
}
//moves south by 1; returns 1 if roomba has hit the wall
int Roomba::moveSouth() {
	if (y >= 8) {
		std::cout << "Roomba has hit the wall.\n";
		return 1;
	}
	y++; //moves
	if (y == 8) {
		std::cout << "Roomba has hit the wall.\n";
		return 1;
	}
	return 0;
}
//moves east by 1; returns 1 if roomba has hit the wall
int Roomba::moveEast() {
	if (x >= 8) {
		std::cout << "Roomba has hit the wall.\n";
		return 1;
	}
	x++; //moves
	if (x == 8) {
		std::cout << "Roomba has hit the wall.\n";
		return 1;
	}
	return 0;
}
//moves west by 1; returns 1 if roomba has hit the wall
int Roomba::moveWest() {
	if (x <= 1) {
		std::cout << "Roomba has hit the wall.\n";
		return 1;
	}
	x--; //moves
	if (x == 1) {
		std::cout << "Roomba has hit the wall.\n";
		return 1;
	}
	return 0;
}
//moves by 1 until roomba has hit the wall
void Roomba::moveNorthToWall() {
	while (moveNorth() != 1);
}
void Roomba::moveSouthToWall() {
	while (moveSouth() != 1);
}
void Roomba::moveEastToWall() {
	while (moveEast() != 1);
}
void Roomba::moveWestToWall() {
	while (moveWest() != 1);
}
//getter and setter functions
int Roomba::getX() const {
	return x;
}
int Roomba::getY() const {
	return y;
}
void Roomba::setX(int x_) {
	x = x_;
}
void Roomba::setY(int y_) {
	y = y_;
}
