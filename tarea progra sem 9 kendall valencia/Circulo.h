#pragma once
#include "Figura_geometrica.h"
class Circulo : public Figura_geometrica
{
protected:
	float radio;
public:
	Circulo();
	Circulo(float r) : radio(r) {}
	float area();
	float perimetro();
	void pedir_datos();
};

