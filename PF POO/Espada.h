#ifndef __Espada
#define __Espada
#include "Animados.h"

class Espada :public Animados {
private:
	static float AnimAngulo; //Para girar en X
	static float AnimZ;
	bool volver = false;
	bool devuelta = true;
public:
	Espada(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode):Animados(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	void Animacion() {
		this->setZ(AnimZ);

		if (devuelta) {
			AnimAngulo += 5;
			if (AnimAngulo >= 0) {
				devuelta = false;
			}
		}
		else {
			if (!devuelta) {
				AnimAngulo -= 5;
				if (AnimAngulo <= -90) {
					devuelta = true;
				}
			}
		}

		if (volver) {
			AnimZ -= 0.1;
			if (AnimZ <= 98) {
				volver = false;
			}
		}
		else {
			if (!volver) {
				AnimZ += 0.1;
				if (AnimZ >= 105) {
					volver = true;
				}
			}
		}

		glPushMatrix();
		glTranslatef(this->getX(), 22.0f, AnimZ);
		glScalef(4, 4, 4);
		glRotatef(90, 0, 1, 0);
		glRotatef(AnimAngulo, 1, 0, 0);
		Draw();
		glPopMatrix();
	}
};

float Espada::AnimAngulo = 0;
float Espada::AnimZ = 100;

#endif