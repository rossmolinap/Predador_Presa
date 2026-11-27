#pragma once
#include "Conejo.h"

class Juego
{
private:
	Fondo* fondo;
	Conejo** conejo;//un conejo
	int tiempo;
	int NC;

public:
	Juego(System::Drawing::Bitmap^ Fondo_Espacio,
		System::Drawing::Bitmap^ Fig_Conejo,
		int Num_C)
	{
		fondo = new Fondo(20, 20, Fondo_Espacio);
		conejo = new Conejo * [1000];
		for (int i = 0; i < 1000; i++)
			conejo[i] = nullptr;

		NC = Num_C;
		for (int i = 0; i < NC; i++)
		{
			setConejo(Fig_Conejo);
		}
		tiempo = 100;

	}

	int getNC()
	{
		return NC;
	}


	void setConejo(System::Drawing::Bitmap^ Fig_Conejo)
	{
		for (int i = 0; i < NC; i++)
			if (conejo[i] == nullptr)
			{
				conejo[i] = new Conejo(50, 50, Fig_Conejo, fondo->getAncho(), fondo->getAlto());
				cout << "Estoy en la posicion "<<conejo[i]->getX()<<" "<<conejo[i]->getY()<<endl;
				return;
			}
	}

	







	void mover(Direccion teclaPulsada, System::Drawing::Bitmap^ Fig_Conejo)
	{	
		cout <<"MOVER	"<<endl;
		for (int i = 0; i < 1000; i++)
		{
			if (conejo[i] != nullptr)
			{
				conejo[i]->decidir();
				conejo[i]->mover();
				
			}
		}
	
	}

	void pararjuego()
	{
	}


	void dibujar(System::Drawing::BufferedGraphics^ g, 
		System::Drawing::Bitmap^ figura_fondo, 
		System::Drawing::Bitmap^ Fig_Conejo)
	{
		fondo->dibujar(g, figura_fondo);
		for (int i = 0; i < 1000; i++)
		{
			if (conejo[i] != nullptr)
			{
				cout << "Dibujando conejo en (" << conejo[i]->getX() << ", " << conejo[i]->getY() << ")" << endl;
				conejo[i]->dibujar(g, Fig_Conejo);
			}
		}
	}

	//distancia Euclidiana entre dos puntos en el plano
	double dist(int posx, int posy, int posxx, int posyy)
	{
		return sqrt(pow(posx-posxx,2)+ pow(posy - posyy, 2));
	}
};

