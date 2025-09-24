// tarea progra sem 9 kendall valencia.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Figura_geometrica.h"
#include "Cuadrado.h"
#include "Circulo.h"
#include "Triangulo.h"

using namespace std;


int main()
{
    Cuadrado cuadrado(5);
	cout << "Lado del cuadrado: 5" << endl;
	cout <<"Area del cuadrado: " << cuadrado.area() << endl;
	cout << "Perimetro del cuadrado: " << cuadrado.perimetro() << endl << endl; 

	Circulo circulo(3);
	cout << "Radio del circulo: 3" << endl;
	cout << "Area del circulo: " << circulo.area() << endl;
	cout << "Perimetro del circulo: " << circulo.perimetro() << endl << endl;

	Triangulo triangulo(3, 4, 5, 6, 7);
	cout << "Base del triangulo: 3" << endl;
	cout << "Altura del triangulo: 4" << endl;
	cout << "Lado 1 del triangulo: 5" << endl;
	cout << "Lado 2 del triangulo: 6" << endl;
	cout << "Lado 3 del triangulo: 7" << endl;
	cout << "Area del triangulo: " << triangulo.area() << endl;
	cout << "Perimetro del triangulo: " << triangulo.perimetro() << endl;


	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
