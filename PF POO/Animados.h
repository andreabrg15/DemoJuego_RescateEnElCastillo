#ifndef __Animados
#define __Animados
#include "Model.h"

using namespace EDXFramework;

class Animados : public Model
{
public:
	Animados(string modelPath, string texturePath, bool mode) : Model(modelPath, texturePath, mode)
	{}
	virtual void Animacion() 
	{
		//Metodo virtual para que los objetos animados hereden
	}
};

#endif