#pragma once
#include "Figura_geometrica.h"
class Cuadrado : public Figura_geometrica
{
protected:
	float lado;
public:
	Cuadrado();
	Cuadrado(float l) : lado(l) {}
	float area();
	float perimetro();
	void pedir_datos();

};

