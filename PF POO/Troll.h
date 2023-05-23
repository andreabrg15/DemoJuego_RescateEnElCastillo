#ifndef __Troll
#define __Troll
#include "Enemigos.h"

class Troll :public Enemigos {
private:
	static int poseTroll;
	static float AnimX;
	static float AnimZ;
	static float AnimAngulo;
	bool volver = false;
public:
	Troll(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode) :Enemigos(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	void Animacion(float px, float pz) {
		this->setX(AnimX);
		this->setZ(AnimZ);

		if (poseTroll < 20) {
			poseTroll++;
		}
		else {
			poseTroll = 0;
		}

		if (volver) {
			AnimAngulo -= 5;
			if (AnimAngulo <= -180) {
				volver = false;
			}
		}
		else {
			if (!volver) {
				AnimAngulo += 5;
				if (AnimAngulo >= 0) {
					volver = true;
				}
			}
		}

		if ((px >= -42 && px <= -11) && (pz >= 130 && pz <= 149)) { //Solo te seguira en el cuarto del fondo
			if (px < this->getX()) {
				AnimX = this->getX() - 0.1;
			}
			if (px > this->getX()) {
				AnimX = this->getX() + 0.1;
			}
			if (pz < this->getZ()) {
				AnimZ = this->getZ() - 0.1;
			}
			if (pz > this->getZ()) {
				AnimZ = this->getZ() + 0.1;
			}
		}
		glPushMatrix();
		glTranslatef(AnimX, 18.5f, AnimZ);
		glScalef(2, 2, 2);
		glRotatef(AnimAngulo, 0, 1, 0);
		Draw();
		glPopMatrix();
	}

	int getposeTroll() { return poseTroll; }
};

int Troll::poseTroll = 0;
float Troll::AnimX = -11;
float Troll::AnimZ = 139;
float Troll::AnimAngulo = 0;

#endif