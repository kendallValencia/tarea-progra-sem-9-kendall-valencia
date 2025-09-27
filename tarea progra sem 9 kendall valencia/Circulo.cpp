#include "Circulo.h"


Circulo::Circulo()
{
}

float Circulo::area() {
	return 3.1416 * radio * radio;
}

float Circulo::perimetro() {
	return 2 * 3.1416 * radio;
}

void Circulo::pedir_datos() {
	float radio_circulo;
	cout << "ponga el radio del circulo: " << "\n";
	cin >> radio_circulo;

	Circulo circulo(radio_circulo);
	cout << "Radio del circulo: 3" << endl;
	cout << "Area del circulo: " << circulo.area() << endl;
	cout << "Perimetro del circulo: " << circulo.perimetro() << endl << endl;

}