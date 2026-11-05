/*Aiden Watt Assignemnt 7 
 *
 * Takes in values uses setters and getters to assign values from an array and do math on it
 *
 * AI USE: not that much this time just syntaxing cout is pretty easy ive got it now
 * as for the .h files needed help on those but pretty simple ideas
 * IDK just bog standard object orentated programming here
 *
*/
#include <iostream>
#include "Electric_Field.h"
#include "Magnetic_Field.h"

int main()
{
	Electric_Field E_default;
	E_default.setx(2.0);
	E_default.sety(3.0);
	E_default.setz(6.0);

	Electric_Field E_components(1e5, 10.9, 1.7e2);

	std::cout << "Electric Field Default Magnitude: " << E_default.calculateMagnitude() << std::endl;
	std::cout << "Electric Field Components Magnitude: " << E_components.calculateMagnitude() << std::endl;
	std::cout << "Electric Field Default Inner Product: " << E_default.calculateInnerProduct() << std::endl;
	std::cout << "Electric Field Components Inner Product: " << E_components.calculateInnerProduct() << std::endl;


	Magnetic_Field B_default;
	B_default.setx(2.0);
	B_default.sety(3.0);
	B_default.setz(6.0);

	Magnetic_Field B_components(1e5, 10.9, 1.7e2);

	std::cout << "Magnetic Field Default Magnitude: " << B_default.calculateMagnitude() << std::endl;
	std::cout << "Magnetic Field Components Magnitude: " << B_components.calculateMagnitude() << std::endl;
	
	std::cout << "Magnetic Field Default ";
	B_default.calculateUnitVector();
	
	std::cout << "Magnetic Field Components ";
	B_components.calculateUnitVector();


	return 0;
}

