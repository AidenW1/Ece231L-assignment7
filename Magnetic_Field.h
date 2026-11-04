#ifndef MAGNETIC_FIELD_H
#define MAGNETIC_FIELD_H
// another bog standards .h file thats not interesting just gettin gused to these
class Magnetic_Field
{
	private:
		double *B;
	public:
		Magnetic_Field();
		Magnetic_Field(double x, double y, double z);
		~Magnetic_Field();

		double getx();
		double gety();
		double getz();

		void setx(double x);
		void sety(double y);
		void setz(double z);

		double calculateMagnitude();
		void calculateUnitVector();
};

#endif
