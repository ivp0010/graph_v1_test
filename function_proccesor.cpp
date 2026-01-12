#include "function_proccesor.h"

void function_proccesor::set_function(std::string func){
	

	bool power = false;
	bool newTerm = true;
	bool setNeg;
	bool wait = false;
	(func[0] == '-') ? setNeg = true : setNeg = false;
	term* temp = nullptr;
	for (int i = 0; i < func.size(); i++){
		
		if (newTerm){

			temp = new term;
			if (setNeg)
				temp->sign = false;
			setNeg = false;
			newTerm = false;
		}
		
		if (func[i] == 'x')
			temp->degree = 1;

		if (func[i] == '^'){
			power = true;
			continue;
		}

		if (isdigit(func[i])){
			
			if (power){
				
				temp->degree = func[i] - '0';
				power = false;
				continue;

			}
			
			temp->coefficent = func[i] - '0';
			continue;

		}


		if (isblank(func[i]) && !wait){
			
			wait = true;
			function.push_back(temp);

		}

		if (func[i] == '-' || func[i] == '+'){
			if (func[i] == '-')	
				setNeg = true;
			newTerm = true;
			wait = false;

		}

	}

}

void function_proccesor::test(){
	
	for (int i = 0; i < function.size(); i++)
		std::cout << i << ": sign: " << function[i]->sign <<  " Coeff: " << function[i]->coefficent << " degree: " << function[i]->degree << std::endl;
		
}

void function_proccesor::trace_function(sf::RenderWindow &window){

	
	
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
