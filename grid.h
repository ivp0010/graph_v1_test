#ifndef GRID_H
#define GRID_H
#include "headers.h"

class grid{

	public:

		grid(sf::RenderWindow &window);
		void drawGrid(sf::RenderWindow &window);


	private:

		std::vector<sf::RectangleShape*> g;


};

#endif
