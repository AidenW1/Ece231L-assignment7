


#include "Magnetic_Field.h"
#include <cmath>
#include <iostream>
//just creating the array and its filled in variables bog standard
Magnetic_Field::Magnetic_Field()
{
	B = new double[3];
	B[0] = 0;
	B[1] = 0;
	B[2] = 0;
}

Magnetic_Field::Magnetic_Field(double x, double y, double z)
{
	B = new double[3];
	B[0] = x;
	B[1] = y;
	B[2] = z;
}

//clearing the memory again makes to sense to me a java nerd
Magnetic_Field::~Magnetic_Field()
{
	delete[] B;
}

//getters and setters from object orentated programming standards pretty bog standard
double Magnetic_Field::getx(){return B[0];}
double Magnetic_Field::gety(){return B[1];}
double Magnetic_Field::getz(){return B[2];}


void Magnetic_Field::setx(double x){B[0] = x;}
void Magnetic_Field::sety(double y){B[1] = y;}
void Magnetic_Field::setz(double z){B[2] = z;}

//math
double Magnetic_Field::calculateMagnitude()
{
	double magnitude = 0;
	magnitude = sqrt(((B[0]*B[0]) + (B[1]*B[1]) + (B[2]*B[2])));
	return magnitude;
}

//outpuing and math
void Magnetic_Field::calculateUnitVector()
{
	double mag = calculateMagnitude();
	if (mag == 0){std::cout << "vector is undefined" << std::endl; return;}
	std::cout << "Magnetic Field Unit V:ector: (" << B[0] / mag << ", " << B[1] / mag << ", " << B[2] / mag << ")" << std::endl;	
}
