#ifndef __Amigo
#define __Amigo
#include "Animados.h"

class Amigo : public Animados 
{
private:
	static int poseFriend;
public:
	Amigo(float _x, float _z, float _rangex, float _rangez, string modelPath, string texturePath, bool mode) :Animados(_x, _z, _rangex, _rangez, modelPath, texturePath, mode)
	{}
	void Animacion() {
		if (poseFriend < 35) {
			poseFriend++;
		}
		glPushMatrix();
		glTranslatef(this->getX(), 18.5, this->getZ());
		glScalef(2, 2, 2);
		glRotatef(-90, 0, 1, 0);
		Draw();
		glPopMatrix();
	}

	int getposeFriend() { return poseFriend; }
};

int Amigo::poseFriend = 0;

#endif