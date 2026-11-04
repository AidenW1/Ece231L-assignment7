#ifndef ELECTRIC_FIELD_H
#define ELECTRIC_FIELD_H
//bog standard .h file getting used to this vs the java versions
class Electric_Field
{
	private:
		double *E;


	public:
		Electric_Field();
		Electric_Field(double x, double y, double z);
		~Electric_Field();

		double getx();
		double gety();
		double getz();

		void setx(double x);
		void sety(double y);
		void setz(double z);

		double calculateMagnitude();
		double calculateInnerProduct();
};

#endif
