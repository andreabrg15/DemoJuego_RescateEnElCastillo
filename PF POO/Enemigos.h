#ifndef __Enemigos
#define __Enemigos
#include "Animados.h"
class Enemigos : public Animados
{
public:
	Enemigos(string modelPath, string texturePath, bool mode) : Animados(modelPath, texturePath, mode)
	{}
	virtual void Atacar()
	{
	//Metodo virtual para que los enemigos hereden
	}
};

#endif
