#pragma once
#include "Figura_geometrica.h"
class Triangulo : public Figura_geometrica
{
protected:
	float base;
	float altura;
	float lado1;
	float lado2;
	float lado3;
public:
	Triangulo();
	Triangulo(float b, float h, float l1, float l2, float l3) : base(b), altura(h), lado1(l1), lado2(l2), lado3(l3) {}
	float area();
	float perimetro();
	void pedir_datos();
};

