#include "Triangulo.h"

Triangulo::Triangulo()
{
}

float Triangulo::area() {
	return (base * altura) / 2;
}

float Triangulo::perimetro() {
	return lado1 + lado2 + lado3;
}

void Triangulo::pedir_datos() {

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

	Triangulo triangulo(base, altura, lado1, lado1, lado3);
	cout << "Base del triangulo: " << base << endl;
	cout << "Altura del triangulo: " << altura << endl;
	cout << "Lado 1 del triangulo: " << lado1 << endl;
	cout << "Lado 2 del triangulo: " << lado1 << endl;
	cout << "Lado 3 del triangulo: " << lado3 << endl;
	cout << "Area del triangulo: " << triangulo.area() << endl;
	cout << "Perimetro del triangulo: " << triangulo.perimetro() << endl;

}