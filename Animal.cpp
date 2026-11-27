#pragma once
#include "Animal.h"

Animal::Animal()
{
	x = y = 100;
	dx = 0;
	dy = 1;//avance hacia abajo
	indiceX = indiceY = 0;
}


Animal::Animal(int xx, int yx, System::Drawing::Bitmap^ Fig_humano)
{
	this->prueba = 4;
	this->x = xx;
	this->y = yx;
	xFu = 10;
	yFu = 10;
	dx = 0;
	dy = 0;//avance hacia abajo
	indiceX = indiceY = 0;
	ancho = Fig_humano->Width / 4;
	alto = Fig_humano->Height / 4;
}

Animal::~Animal() {}
void Animal::setX(float x) { this->x = x; }
float Animal::getX() { return this->x; }
void Animal::setY(float y) { this->y = y; }
float Animal::getY() { return this->y; }
float Animal::getAncho() { return this->ancho; }
float Animal::getAlto() { return this->alto; }
float Animal::getDX() { return this->dx; }
float Animal::getDY() { return this->dy; }
float Animal::getXFu() { return this->xFu; }
float Animal::getYFu() { return this->yFu; }


void Animal::dibujar(	System::Drawing::BufferedGraphics^ g, 
						System::Drawing::Bitmap^ Fig_Conejo)
{
	
	System::Drawing::Rectangle recorte;
	System::Drawing::Rectangle contenedor;

	recorte = System::Drawing::Rectangle(indiceX * ancho, indiceY * alto, ancho, alto);
	contenedor = System::Drawing::Rectangle(x, y, 60, 60);
	
	g->Graphics->DrawImage(Fig_Conejo, contenedor, recorte, System::Drawing::GraphicsUnit::Pixel);
	
	
}
