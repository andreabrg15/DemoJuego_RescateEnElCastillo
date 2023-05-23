#ifndef __Troll
#define __Troll
#include "Enemigos.h"

class Troll :public Enemigos {
private:
	static int poseTroll;
public:
	Troll(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode) :Enemigos(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	void Animacion() {
		if (poseTroll < 20) {
			poseTroll++;
		}
		else {
			poseTroll = 0;
		}

		glPushMatrix();
		glTranslatef(this->getX(), 18.5f, this->getZ());
		glScalef(2, 2, 2);
		glRotatef(-180, 0, 1, 0);
		Draw();
		glPopMatrix();
	}

	int getposeTroll() { return poseTroll; }
};

int Troll::poseTroll = 0;

#endif