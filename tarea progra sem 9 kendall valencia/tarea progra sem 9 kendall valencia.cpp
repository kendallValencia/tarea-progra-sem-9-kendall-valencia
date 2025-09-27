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


		float lado_cuadrado;
		cout << "ponga el lado del cuadrado: " << "\n";
		cin >> lado_cuadrado;

		Cuadrado cuadrado(lado_cuadrado);
		cout << "Lado del cuadrado: 5" << endl;
		cout << "Area del cuadrado: " << cuadrado.area() << endl;
		cout << "Perimetro del cuadrado: " << cuadrado.perimetro() << endl << endl;

		float radio_circulo;
		cout << "ponga el radio del circulo: " << "\n";
		cin >> radio_circulo;

		Circulo circulo(radio_circulo);
		cout << "Radio del circulo: 3" << endl;
		cout << "Area del circulo: " << circulo.area() << endl;
		cout << "Perimetro del circulo: " << circulo.perimetro() << endl << endl;

		float base;
		float altura;
		float lado1;
		float lado2;
		float lado3;

		cout << "ponga la base del triangulo: " << "\n";
		cin >> base;
		cout << "ponga la altura del triangulo: " << "\n";
		cin >> altura;
		cout << "ponga el lado 1 del triangulo: " << "\n";
		cin >> lado1;
		cout << "ponga el lado 2 del triangulo: " << "\n";
		cin >> lado2;
		cout << "ponga el lado 3 del triangulo: " << "\n";
		cin >> lado3;

		Triangulo triangulo(base,altura,lado1,lado1,lado3);
		cout << "Base del triangulo: "<<base << endl;
		cout << "Altura del triangulo: "<<altura << endl;
		cout << "Lado 1 del triangulo: "<<lado1 << endl;
		cout << "Lado 2 del triangulo: "<<lado1 << endl;
		cout << "Lado 3 del triangulo: "<<lado3 << endl;
		cout << "Area del triangulo: " << triangulo.area() << endl;
		cout << "Perimetro del triangulo: " << triangulo.perimetro() << endl;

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
