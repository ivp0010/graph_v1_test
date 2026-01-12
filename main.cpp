#include "headers.h"
#include "class_headers.h"

void draw_x_power(sf::RenderWindow &window, int power){

	
	float y = 1;
	float x = 0;
	const float wx = (float)window.getSize().x / 2;
	const float wy = (float)window.getSize().y / 2;


	while (x <= 400 && y <= 400){
		
		for (int i= 0; i < power; i++)
			y *= x;
		y *= -0.05;
		sf::RectangleShape* temp = new sf::RectangleShape();
		temp->setSize(sf::Vector2f{2.f, 2.f});
		temp->setFillColor(sf::Color::Black);
		temp->setPosition(sf::Vector2f{x + wx, y + wy});
		
		window.draw(*temp);

		x += .01;
		y = 1;

	}
	
	y = 1.f;
	x = 0.f;

	while (x >= -400 && y >= -400){
		
		for (int i = 0; i < power; i++)
			y *= x;
		y *= -0.05;
		sf::RectangleShape* temp = new sf::RectangleShape();
		temp->setSize(sf::Vector2f{2.f, 2.f});
		temp->setFillColor(sf::Color::Black);
		temp->setPosition(sf::Vector2f{x + wx, y + wy});
		
		window.draw(*temp);

		x -= .01;
		y = 1;

	}
}





int main(){

	
	std::string x;
	std::getline(std::cin, x);
	function_proccesor fp;
	fp.set_function(x);
	fp.test();
	sf::RenderWindow window(sf::VideoMode(800, 800), "graph");
	window.clear(sf::Color::White);
//	grid g(window);
//	g.drawGrid(window);
//	draw_x_power(window, x);
	window.display();
	while (window.isOpen()){



		sf::Event event;
        	while (window.pollEvent(event))
        	{
        	    if (event.type == sf::Event::Closed)
        	        window.close();
        	}

		




		

	}

	return 0;
}

