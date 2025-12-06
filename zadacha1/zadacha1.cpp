
//Zadacha 1: Da se suzdade koznolno prilojenie simulirashto kalkulaor. Vsqka edna ot kombinaciite da se reazlizira chrez funkciq. 




#include <iostream>
#include <math.h>

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double squareRoot(double a);
double RaisedByThePowerOfThree(double a);


int main()
{
	
	printf("Enter mathematical operation you want to do: \n The possible choices are: \n +, -, *, /, s - for square root on both nums, ^ - to get the both nums raised by the power of 3\n or eneter E - for exit\n ");
	char op;
	scanf_s("%c", &op,1);
	double num1, num2;
	printf("Enter two numbers: \n");
	scanf_s("%lf", &num1);
	scanf_s("%lf", &num2);
	
	while (op != 'E')
	{
		switch (op)
		{
		case '+':
			printf("%lf", add(num1, num2));

			break;

		case '-':
			printf("%lf", subtract(num1, num2));
			break;

		case '*':
			printf("%lf", multiply(num1, num2));
			break;

		case '/':
			printf("%lf", divide(num1, num2));
			break;

		case 's':
			printf("Square root of num1: %lf \n", squareRoot(num1));
			printf("Square root of num2: %lf \n", squareRoot(num2));
			break;

		case '^':
			printf("Num1 raised by the power of 3: %lf \n", RaisedByThePowerOfThree(num1));
			printf("Num2 raised by the power of 3: %lf \n", RaisedByThePowerOfThree(num2));
			break;

		case 'e' || 'E':
			printf("Exiting the program.");
			return 0;
			break;

		default:
			printf("Invalid operation");

			break;
		}
		printf("\n Enter another operation or E to exit: \n");
		scanf_s(" %c", &op, 1);
		printf("Enter two numbers: \n");
		scanf_s("%lf", &num1);
		scanf_s("%lf", &num2);
		
	}
	



	
}

double add(double a, double b) 
{

	return a + b; 
}

double subtract(double a, double b)
{
	return a - b;
}

double multiply(double a, double b)
{
	return a * b;
}	

double divide(double a, double b)
{
	return a / b;
}

double squareRoot(double a)
{
	return sqrt(a);
}

double RaisedByThePowerOfThree(double a)
{
	return pow(a, 3);
}

