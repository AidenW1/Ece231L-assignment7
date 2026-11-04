


#include "Electric_Field.h"
#include <cmath>
#include <iostream>

//creating arrays and assigning values pretty standar methods
Electric_Field::Electric_Field()
{
	E = new double[3];
	E[0] = 0;
	E[1] = 0;
	E[2] = 0;
}

Electric_Field::Electric_Field(double x, double y, double z)
{
	E = new double[3];
	E[0] = x;
	E[1] = y;
	E[2] = z;
}

//memory stuffs still getting used to this
Electric_Field::~Electric_Field()
{
	delete[] E;
}

//bog ass standard getters and setters just oject programming stuff
double Electric_Field::getx(){return E[0];}
double Electric_Field::gety(){return E[1];}
double Electric_Field::getz(){return E[2];}


void Electric_Field::setx(double x){E[0] = x;}
void Electric_Field::sety(double y){E[1] = y;}
void Electric_Field::setz(double z){E[2] = z;}


//math
double Electric_Field::calculateMagnitude()
{
	double magnitude = 0;
	magnitude = sqrt(((E[0]*E[0]) + (E[1]*E[1]) + (E[2]*E[2])));
	return magnitude;
}

//more math
double Electric_Field::calculateInnerProduct()
{
	double product = calculateMagnitude();
	return product * product;

}
