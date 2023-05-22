#ifndef __Hacha
#define __Hacha
#include "Animados.h"

class Hacha : public Animados {
private:
	static float AnimAngulo; //Para girar en Z
	static float AnimEscala;
	bool restablecer = false;
	bool volver = false;
public:
	Hacha(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode):Animados(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	void Animacion() {
		if (restablecer) {
			AnimEscala -= 0.1;
			if (AnimEscala <= 9) {
				restablecer = false;
			}
		}
		else {
			if (!restablecer) {
				AnimEscala += 0.1;
				if (AnimEscala >= 10) {
					restablecer = true;
				}
			}
		}
		if (volver) {
			AnimAngulo -= 1;
			if (AnimAngulo <= 0) {
				volver = false;
			}
		}
		else {
			if (!volver) {
				AnimAngulo += 1;
				if (AnimAngulo >= 90) {
					volver = true;
				}
			}
		}

		glPushMatrix();
		glTranslatef(this->getX(), 25.0f, this->getZ());
		glScalef(AnimEscala, AnimEscala, AnimEscala);
		glRotatef(-45, 0, 1, 0);
		glRotatef(AnimAngulo, 0, 0, 1);
		Draw();
		glPopMatrix();
	}
};

float Hacha::AnimEscala = 9;
float Hacha::AnimAngulo = 0;

#endif