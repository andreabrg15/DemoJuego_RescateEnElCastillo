#ifndef __Enemigos
#define __Enemigos
#include "Animados.h"
class Enemigos : public Animados
{
public:
	Enemigos(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode) : Animados(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	void Atacar(int &vida) //Resta vida al jugador
	{
		vida -= 10;
	}
};

#endif
