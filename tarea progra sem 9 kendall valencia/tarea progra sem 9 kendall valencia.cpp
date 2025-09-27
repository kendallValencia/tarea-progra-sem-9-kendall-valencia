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
	int inter = 1;
	while (inter) {


		

		Cuadrado cuadrado;
		cuadrado.pedir_datos();

	
		Circulo circulo;
		circulo.pedir_datos();


		Triangulo triangulo;
		triangulo.pedir_datos();
		


		string op;
		cout << "desea continuar?: si o no?" << endl;
		cin >> op;
		if (op == "No" || op == "no")
		{
			inter = 0;
		}
		system("pause");
		system("cls");
	}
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
