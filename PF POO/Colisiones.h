#ifndef __Colisiones
#define __Colisiones

class Colisiones {
private:
	float x, z;
	float rangex;
	float rangez;
public:
	Colisiones(float _x, float _z, float _rangex, float _rangez) {
		x = _x;
		z = _z;
		rangex = _rangex;
		rangez = _rangez;
	}

	bool colisiona(float px, float pz) {
		if (px > (x - rangex) && px < (x + rangex)) {
			if (pz > (z - rangez) && pz < (z + rangez)) {
				return true;
			}
			else {
				return false;
			}
		}
		else {
			return false;
		}
	}

	void setX(float _x) { x = _x; }
	float getX() { return x; }
	void setZ(float _z) { z = _z; }
	float getZ() { return z; }
	void setRangeX(float _rangex) { rangex = _rangex; }
	float getRangeX() { return rangex; }
	void setRangeZ(float _rangez) { rangez = _rangez; }
	float getRangeZ() { return rangez; }
};

#endif