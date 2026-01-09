#include "headers.h"
#include "class_headers.h"

grid::grid(sf::RenderWindow &window){

	const float wx = (float)window.getSize().x / 2;
	const float wy = (float)window.getSize().y / 2;
	sf::RectangleShape* temp;

	for (int i = 1; i <= 79; i++){

		temp = new sf::RectangleShape();
		temp->setSize({1.f, wy*2});
		temp->setPosition({wx + (i*5.f), 0.f});
		temp->setFillColor(sf::Color::Green);
		g.push_back(temp);
		temp = new sf::RectangleShape();
		temp->setSize({1.f, wy*2});
		temp->setPosition({wx - (i*5.f), 0.f});
		temp->setFillColor(sf::Color::Green);	
		g.push_back(temp);
		temp = new sf::RectangleShape();
		temp->setSize(sf::Vector2f{wx*2, 1.f});
		temp->setPosition(sf::Vector2f{0.f, wy + (i*5.f)});
		temp->setFillColor(sf::Color::Cyan);
		g.push_back(temp);
		temp = new sf::RectangleShape();
		temp->setSize(sf::Vector2f{wx*2, 1.f});
		temp->setPosition(sf::Vector2f{0.f, wy - (i*5.f)});
		temp->setFillColor(sf::Color::Cyan);
		g.push_back(temp);
	}

	temp = new sf::RectangleShape();
	temp->setSize(sf::Vector2f{1.f, wy*2});
	temp->setPosition(sf::Vector2f{wx, 0.f});
	temp->setFillColor(sf::Color::Blue);
	g.push_back(temp);
	temp = new sf::RectangleShape();
	temp->setSize(sf::Vector2f{wx*2, 1.f});
	temp->setPosition(sf::Vector2f{0.f, wy});
	temp->setFillColor(sf::Color::Red);
	g.push_back(temp);

}

void grid::drawGrid(sf::RenderWindow &window){

	for (int i = 0; i < g.size(); i++)
		window.draw(*(g[i]));
}
