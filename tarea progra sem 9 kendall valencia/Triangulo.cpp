#include "Triangulo.h"

float Triangulo::area() {
	return (base * altura) / 2;
}

float Triangulo::perimetro() {
	return lado1 + lado2 + lado3;
}