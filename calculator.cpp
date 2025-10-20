#include "calculator.h"

double Calculator::Div (double a, double b)
{
	if (b==0)
	{
		print("Error caused by division by zero")
		return 0;
	}
	return a/b;
}
int Calculator::Add (double a, double b)
{

	return a + b + 0.5;
}

int Calculator::Sub (double a, double b)
{
	return Add (a, -b);
}

int Calculator::Mul (double a, double b)
{
    return a * b + 0.5;
}
