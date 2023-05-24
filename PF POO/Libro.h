#ifndef __Libro
#define __Libro
#include "Animados.h"

class Libro :public Animados { 
private:
	static float AnimEscala;
	static float AnimY;
	bool restablecer = false;
	bool volver = false;
public:
	Libro(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode) :Animados(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	void Animacion() {
		if (volver) {
			AnimY -= 0.1;
			if (AnimY <= 23) {
				volver = false;
			}
		}
		else {
			if (!volver) {
				AnimY += 0.1;
				if (AnimY >= 24) {
					volver = true;
				}
			}
		}

		if (restablecer) {
			AnimEscala -= 0.05;
			if (AnimEscala <= 1) {
				restablecer = false;
			}
		}
		else {
			if (!restablecer) {
				AnimEscala += 0.05;
				if (AnimEscala >= 1.5) {
					restablecer = true;
				}
			}
		}

		glPushMatrix();
		glTranslatef(this->getX(), AnimY, this->getZ());
		glRotatef(-45, 1, 0, 0);
		glScalef(AnimEscala, AnimEscala, AnimEscala);
		Draw();
		glPopMatrix();
	}
};

float Libro::AnimEscala = 1;
float Libro::AnimY = 23;

#endif