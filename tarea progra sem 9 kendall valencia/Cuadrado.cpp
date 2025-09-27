#include "Cuadrado.h"


Cuadrado::Cuadrado()
{
}

float Cuadrado::area() {
	return lado * lado;
}

float Cuadrado::perimetro() {
	return 4 * lado;
}

void Cuadrado::pedir_datos()
{
	float lado_cuadrado;
	cout << "ponga el lado del cuadrado: " << "\n";
	cin >> lado_cuadrado;
	Cuadrado cuadrado(lado_cuadrado);
	cout << "Lado del cuadrado: "<<lado_cuadrado << endl;
	cout << "Area del cuadrado: " << cuadrado.area() << endl;
	cout << "Perimetro del cuadrado: " << cuadrado.perimetro() << endl << endl;
}
