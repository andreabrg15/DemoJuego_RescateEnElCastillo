#ifndef __Animados
#define __Animados
#include "Model.h"

using namespace EDXFramework;

class Animados : public Model
{
public:
	Animados(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode) : Model(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	virtual void Animacion() 
	{
		//Metodo virtual para que los objetos animados hereden
	}
};

#endif