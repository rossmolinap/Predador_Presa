#include "Conejo.h"

Conejo::Conejo() : Animal()
{
	direccion = 'S';
	indiceY = 1;
	xFu = x;
	yFu = y;
}

Conejo::Conejo(int x, int y, System::Drawing::Bitmap^ Fig_humano, int ancho, int largo) : Animal(x, y, Fig_humano)
{
	this->limx = ancho;
	this->limy = largo;
	dx = 10;
	dy = 10;
	contador = 0;
	limiteContador = rand() % 35 + 15; // Entre 15 y 50 pasos antes de cambiar de rumbo
	direccion = decidirDireccion();      // Empieza en una dirección aleatoria
	xFu = x;
	yFu = y;
}

Conejo::~Conejo() {}

void Conejo::mover()
{
	x = xFu;
	y = yFu;
}

char Conejo::decidirDireccion()
{
	int r = rand() % 4;
	switch (r)
	{
	case 0: return 'N'; // Arriba
	case 1: return 'S'; // Abajo
	case 2: return 'O'; // Izquierda
	case 3: return 'E'; // Derecha
	default: return 'S';
	}
}

void Conejo::decidir()
{
	int anchoSprite = 40;
	int altoSprite = 50;

	contador++;
	indiceX = (indiceX + 1) % 4;

	if (contador > limiteContador)
	{
		direccion = decidirDireccion();
		contador = 0;
		limiteContador = rand() % 35 + 15; // Nuevo largo de tramo aleatorio
	}

	switch (direccion)
	{
	case 'N': // Arriba
		indiceY = 0;
		xFu = x;
		yFu = y - dy;
		break;

	case 'S': // Abajo
		indiceY = 1;
		xFu = x;
		yFu = y + dy;
		break;

	case 'O': // Izquierda
		indiceY = 3;
		xFu = x - dx;
		yFu = y;
		break;

	case 'E': // Derecha
		indiceY = 2;
		xFu = x + dx;
		yFu = y;
		break;
	}
	// Si toca un borde, lo frena ahí y elige otra dirección al azar
	if (xFu < 0)
	{
		xFu = 0;
		direccion = 'E';
		contador = 0;
	}
	else if (xFu > limx - anchoSprite)
	{
		xFu = limx - anchoSprite;
		direccion = 'O';
		contador = 0;
	}

	if (yFu < 0)
	{
		yFu = 0;
		direccion = 'S';
		contador = 0;
	}
	else if (yFu > limy - altoSprite)
	{
		yFu = limy - altoSprite;
		direccion = 'N';
		contador = 0;
	}

	cout << "Dir: " << direccion << " XFU: " << xFu << " YFU: " << yFu << endl;
	
}