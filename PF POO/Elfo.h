#ifndef __Elfo
#define __Elfo
#include "Enemigos.h"

class Elfo :public Enemigos 
{
private:
	static int poseElf;
	float movElf;
public:
	Elfo(string modelPath, string texturePath, bool mode, float _movElf) :Enemigos(modelPath, texturePath, mode)
	{
		movElf = _movElf;
	}
	void Animacion() {
		glPushMatrix();
		glTranslatef(0, 21.0f, movElf);
		glScalef(1.8, 1.8, 1.8);
		glRotatef(-180, 0, 1, 0);
		Draw();
		glPopMatrix();

		if (poseElf < 8) {
			poseElf++;
		}
		else {
			poseElf = 0;
		}
	}

	int getposeElf() { return poseElf; }
	void setmovElf(int _movElf) { movElf = _movElf; }
	int getmovElf() { return movElf; }
};

int Elfo::poseElf = 0;

#endif
