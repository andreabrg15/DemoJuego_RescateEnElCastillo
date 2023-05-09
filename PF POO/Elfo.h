#ifndef __Elfo
#define __Elfo
#include "Enemigos.h"

class Elfo :public Enemigos 
{
private:
	static int poseElf;
public:
	Elfo(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode, float _movElf) :Enemigos(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	void Animacion() {
		glPushMatrix();
		glTranslatef(this->getX(), 21.0f, this->getZ());
		glScalef(1.8, 1.8, 1.8);
		glRotatef(-180, 0, 1, 0);
		Draw();
		glPopMatrix();

		if (poseElf < 26) {
			poseElf++;
		}
		else {
			poseElf = 0;
		}
	}

	int getposeElf() { return poseElf; }
};

int Elfo::poseElf = 0;

#endif
