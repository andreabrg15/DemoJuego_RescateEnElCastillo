#pragma once
#include <string>
using namespace std;
#include "glm.h"
#include "BMPLoader.h"
#include "Colisiones.h"

namespace EDXFramework {

class Model : public Colisiones{
public:
	Model(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode);
	virtual ~Model();
	void Draw();
private:
	GLMmodel* model;
	BMPClass texture;
	unsigned int textureId;
	unsigned int drawMode;
};

}
