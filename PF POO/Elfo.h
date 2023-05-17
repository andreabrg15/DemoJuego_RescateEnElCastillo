#ifndef __Elfo
#define __Elfo
#include "Enemigos.h"

class Elfo :public Enemigos 
{
private:
	static int poseElf;
	static float AnimX;
	bool voltear = false;

public:
	Elfo(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode) :Enemigos(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	void Animacion() {
		if (poseElf < 29) {
			poseElf++;
		}
		else {
			poseElf = 0;
		}

		if (voltear) {
			AnimX += 0.15;
			if (AnimX > -20.2) {
				voltear = false;
			}
		}
		else {
			if (!voltear) {
				AnimX -= 0.15;
				if (AnimX < -34.2) {
					voltear = true;
				}
			}

		}

		glPushMatrix();
		glTranslatef(AnimX, 19.0f, this->getZ());
		glScalef(30, 30, 30);
		if (!voltear) {
			glRotatef(-90, 0, 1, 0);
		}
		else {
			glRotatef(90, 0, 1, 0);
		}
		Draw();
		glPopMatrix();
	}

	int getposeElf() { return poseElf; }
	float getAnimX() { return AnimX; }
};

int Elfo::poseElf = 0;
float Elfo::AnimX = -20;

#endif
