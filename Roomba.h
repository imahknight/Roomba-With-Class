#ifndef ROOMBA_H
#define ROOMBA_H

class Roomba {
	private:
		int x;
		int y;
		static const char grid[10][10];
	public:
		//prototypes
		Roomba();
		Roomba(int, int);
		void displayLocation();
		int moveNorth();
		int moveSouth();
		int moveEast();
		int moveWest();
		void moveNorthToWall();
		void moveSouthToWall();
		void moveEastToWall();
		void moveWestToWall();
		int getX() const;
		int getY() const;
		void setX(int);
		void setY(int);
};

#endif
