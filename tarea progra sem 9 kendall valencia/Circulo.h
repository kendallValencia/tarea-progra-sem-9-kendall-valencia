#pragma once
class Circulo
{
protected:
	float radio;
public:
	Circulo(float r) : radio(r) {}
	float area();
	float perimetro();
};

