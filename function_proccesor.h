#ifndef FUNCTION_PROCCESOR_H
#define FUNCTION_PROCCESOR_H
#include "headers.h"

typedef struct function_term{
	int degree;
	int coefficent;
	bool sign;
	function_term() : degree(0), coefficent(1), sign(true) {}
}term;


class function_proccesor{

	public:

		void set_function(std::string func);
		void trace_function(sf::RenderWindow &window);
		void test();

	private:

		std::vector<term*> function;
		std::vector<int> sign;

};

#endif
