#ifndef __Escena
#define __Escena

#include <gl\GLU.h>
#include <gl\GL.h>
#include "SkyDome.h"
#include "Terrain.h"
#include "Model.h"
#include "Water.h"
#include "Billboard.h"
#include "Fog.h"
#include "Camera.h"

#include "Amigo.h"
#include "Elfo.h"
#include "Hacha.h"
#include "Espada.h"
#include "Libro.h"
#include "Troll.h"
#include "Colisiones.h"
#include <ctime>

#define BILLSIZE 50

//BIENVENIDO AL ARCHIVO MAS IMPORTANTE DE TU PROYECTO

class Scene : public Camera
{
public:

	HWND hWnd = 0;

	short int skyIndex, lightIndex;
	float skyRotation;

	SkyDome *skyDome = new SkyDome(hWnd, 32, 32, 500, L"Imagenes//cielo-dia.jpg");
	Terrain *terrain;
	Water *lago;
	GLfloat AmbMat[4] = { 255, 255, 220, 1 };

	/*Construccion*/EDXFramework::Model* Castle;
	/*1*/Amigo* Friend[12];
	/*2*/ Hacha* Axe;
	/*3*/ Troll* Trolls[7];
	/*4*/EDXFramework::Model* Locket;
	/*5*/EDXFramework::Model* Table;
	/*6*/ Elfo* Elf[10];
	/*7*/EDXFramework::Model* Well;
		EDXFramework::Model* Bucket;
	/*8*/ Espada* Swords;
	/*9*/EDXFramework::Model* Statue;
	/*10*/EDXFramework::Model* Kitchen;
	/*11*/EDXFramework::Model* Cart;
	/*12*/EDXFramework::Model* Tree;
	/*13*/EDXFramework::Model* Casserole;
	/*14*/EDXFramework::Model* Barrel;
	/*15*/ Libro* Book;

	bool tomarcubeta = false;
	bool tomarmedallon = false;
	bool ganar = false;
	bool perder = false;

	Billboard *billBoard[BILLSIZE];
	Fog* vistaAgua = new Fog();

	Colisiones* pared_frente_izq_E;
	Colisiones* torre_frente_izq_E;
	Colisiones* pared_frente_izq_izq_E;
	Colisiones* pared_frente_der_E;
	Colisiones* torre_frente_der_E;
	Colisiones* pared_frente_der_der_E;
	Colisiones* pared_lateral_izq_E;
	Colisiones* pared_lateral_der_E;
	Colisiones* pared_atras_izq_E;
	Colisiones* pared_atras_der_E;
	Colisiones* torre_atras_izq_E;
	Colisiones* torre_atras_der_E;
	Colisiones* pared_lateral_atras_izq_E;
	Colisiones* pared_lateral_atras_der_E;
	Colisiones* pared_atras_E;
	Colisiones* pared_entrada_izq;
	Colisiones* pared_entrada_der;
	Colisiones* pared_frente_izq_I;
	Colisiones* torre_frente_izq_I;
	Colisiones* pared_frente_izq_izq_I;
	Colisiones* pared_frente_der_I;
	Colisiones* torre_frente_der_I;
	Colisiones* pared_frente_der_der_I;
	Colisiones* pared_lateral_izq_I;
	Colisiones* pared_lateral_der_I;
	Colisiones* pared_atras_izq_I;
	Colisiones* pared_atras_der_I;
	Colisiones* torre_atras_izq_I;
	Colisiones* torre_atras_der_I;
	Colisiones* pared_lateral_atras_izq_I;
	Colisiones* pared_lateral_atras_der_I;
	Colisiones* pared_atras_I;
	Colisiones* pared_interior_izq;
	Colisiones* pared_interior_der;
	Colisiones* pared_interior_atras;

	int randNum;
	int vida = 100;

	Scene(HWND hWnd)
	{
		srand(time(NULL)); //Semilla de numeros aleatorios
		randNum = rand() % (52 + 1 - (-26)) + (-26);

		this->hWnd = hWnd;
		skyIndex = lightIndex, skyRotation = 0;
		
		GLfloat AmbPos[] = { 0, 400, 400, 1 };

		glShadeModel(GL_SMOOTH);
		glEnable(GL_DEPTH_TEST);
		glEnable(GL_LIGHTING);
		glMaterialfv(GL_FRONT, GL_AMBIENT, AmbMat);
		glEnable(GL_NORMALIZE);
		glEnable(GL_LIGHT0);
		glLightfv(GL_LIGHT0, GL_POSITION, AmbPos);

		lago = new Water(hWnd, NULL, L"Imagenes//water.png", 512, 512);

		terrain = new Terrain(hWnd, L"Imagenes//terreno.png", L"Imagenes//RockGrassy.jpg", L"Imagenes//RockGrassy.jpg", 400, 400);

		Castle = new EDXFramework::Model(-25.0, 90.0, 2.5, 2.5, "Modelos//Castle//Castle.obj", "Modelos//Castle//Castle2.bmp", 1);
		
		Friend[0] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager1.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[1] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager2.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[2] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager3.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[3] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager4.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[4] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager5.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[5] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager6.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[6] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager7.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[7] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager8.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[8] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager9.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[9] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager10.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[10] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager11.obj", "Modelos//Amigo//villager.bmp", 1);
		Friend[11] = new Amigo(-11.21, 141.85, 20, 20, "Modelos//Amigo//villager12.obj", "Modelos//Amigo//villager.bmp", 1);

		Axe = new Hacha(-75, 84, 1.5, 0.5, "Modelos//Hacha//Hacha.obj", "Modelos//Hacha//Hacha.bmp", 1);
		
		Trolls[0] = new Troll(10.0, 0, 2, 2, "Modelos//Troll//Troll1.obj", "Modelos//Troll//Troll.bmp", 1);
		Trolls[1] = new Troll(10.0, 0, 2, 2, "Modelos//Troll//Troll2.obj", "Modelos//Troll//Troll.bmp", 1);
		Trolls[2] = new Troll(10.0, 0, 2, 2, "Modelos//Troll//Troll3.obj", "Modelos//Troll//Troll.bmp", 1);
		Trolls[3] = new Troll(10.0, 0, 2, 2, "Modelos//Troll//Troll4.obj", "Modelos//Troll//Troll.bmp", 1);
		Trolls[4] = new Troll(10.0, 0, 2, 2, "Modelos//Troll//Troll5.obj", "Modelos//Troll//Troll.bmp", 1);
		Trolls[5] = new Troll(10.0, 0, 2, 2, "Modelos//Troll//Troll6.obj", "Modelos//Troll//Troll.bmp", 1);
		Trolls[6] = new Troll(10.0, 0, 2, 2, "Modelos//Troll//Troll7.obj", "Modelos//Troll//Troll.bmp", 1);
		
		Locket = new EDXFramework::Model(-113, -5, 3, 3, "Modelos//Medallon//Medallon.obj", "Modelos//Medallon//Medallon.bmp", 1);
		Table = new EDXFramework::Model(-40, 129, 4, 4, "Modelos//Mesa//Mesa.obj", "Modelos//Mesa//Mesa.bmp", 1);
		
		Elf[0] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo1.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[1] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo2.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[2] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo3.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[3] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo4.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[4] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo5.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[5] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo6.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[6] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo7.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[7] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo8.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[8] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo9.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[9] = new Elfo(-20, 46, 2.5, 2.5, "Modelos//Elfo//Elfo10.obj", "Modelos//Elfo//Elfo.bmp", 1);

		Well = new EDXFramework::Model(32.0, 15, 5, 5, "Modelos//Pozo//Pozo.obj", "Modelos//Pozo//Pozo.bmp", 1);	
		Bucket = new EDXFramework::Model(16.0, -10.0, 2.5, 2.5, "Modelos//Cubeta//Cubeta.obj", "Modelos//Cubeta//Cubeta.bmp", 1);
		Swords = new Espada(30.0, 100.0, 2.5, 4, "Modelos//Espadas//Espadas.obj", "Modelos//Espadas//Espadas.bmp", 1);
		Statue = new EDXFramework::Model(-55, 104, 3, 3, "Modelos//Estatua//Estatua.obj", "Modelos//Estatua//Estatua.bmp", 1);
		Kitchen = new EDXFramework::Model(0, 75, 2.5, 2.5, "Modelos//Cocina//Cocina.obj", "Modelos//Cocina//Cocina.bmp", 1);
		Cart = new EDXFramework::Model(randNum, -25, 7.5, 7.5, "Modelos//Carreta//Carreta.obj", "Modelos//Carreta//Carreta.bmp", 1);
		Tree = new EDXFramework::Model(-120, 15, 5.5, 5.5, "Modelos//Arbol//Arbol.obj", "Modelos//Arbol//Arbol.bmp", 1);
		Casserole = new EDXFramework::Model(-10, 75, 2.5, 2.5, "Modelos//Cazuela//Cazuela.obj", "Modelos//Cazuela//Cazuela.bmp", 1);
		Barrel = new EDXFramework::Model(32, 75, 3, 3, "Modelos//Barril//Barril.obj", "Modelos//Barril//Barril.bmp", 1);
		Book = new Libro(20, 75, 3, 4, "Modelos//Libro//Libro.obj", "Modelos//Libro//Libro.bmp", 1);

		//Colisiones del castillo (35):
		pared_frente_izq_E = new Colisiones(-8.96, 58.21, 10.0, 0.5);
		torre_frente_izq_E = new Colisiones(4.58, 57.8, 5.2, 5.0);
		pared_frente_izq_izq_E = new Colisiones(25.79, 63.70, 18.0, 0.5);
		pared_frente_der_E = new Colisiones(-41.58, 61.39, 10.0, 0.5);
		torre_frente_der_E = new Colisiones(-54.57, 56.51, 5.2, 5.0);
		pared_frente_der_der_E = new Colisiones(-75.92, 62.3, 18.0, 0.5);
		pared_lateral_izq_E = new Colisiones(45.30, 90.92, 0.5, 28.0);
		pared_lateral_der_E = new Colisiones(-96.37, 89.76, 0.5, 28.0);
		pared_atras_izq_E = new Colisiones(26.14, 118.56, 18.0, 0.5);
		pared_atras_der_E = new Colisiones(-75.82, 117.42, 18.0, 0.5);
		torre_atras_izq_E = new Colisiones(12.7, 120.6, 7.0, 6.0);
		torre_atras_der_E = new Colisiones(-62.91, 119.98, 8.7, 6.0);
		pared_lateral_atras_izq_E = new Colisiones(2.76, 141.28, 0.5, 18.0); 
		pared_lateral_atras_der_E = new Colisiones(-53.3, 141.67, 0.5, 18.0); 
		pared_atras_E = new Colisiones(-25.07, 162.02, 28.0, 0.5);
		pared_entrada_izq = new Colisiones(-20.57, 65.07, 3.0, 5.2);
		pared_entrada_der = new Colisiones(-29.0, 65.67, 3.0, 5.2);
		pared_frente_izq_I = new Colisiones(-8.96, 71.15, 10.0, 0.5);
		torre_frente_izq_I = new Colisiones(4.58, 71.15, 5.2, 5.0);
		pared_frente_izq_izq_I = new Colisiones(25.79, 71.15, 18.0, 0.5);
		pared_frente_der_I = new Colisiones(-41.58, 71.15, 10.0, 0.5);
		torre_frente_der_I = new Colisiones(-54.57, 71.15, 5.2, 5.0);
		pared_frente_der_der_I = new Colisiones(-75.92, 71.15, 18.0, 0.5);
		pared_lateral_izq_I = new Colisiones(33.0, 90.92, 0.5, 28.0);
		pared_lateral_der_I = new Colisiones(-83.1, 89.76, 0.5, 28.0);
		pared_atras_izq_I = new Colisiones(26.14, 111.26, 18.0, 3.0);
		pared_atras_der_I = new Colisiones(-75.82, 111.26, 18.0, 3.0);
		torre_atras_izq_I = new Colisiones(2.6, 120.6, 7.0, 6.0);
		torre_atras_der_I = new Colisiones(-53.0, 119.98, 8.7, 6.0);
		pared_lateral_atras_izq_I = new Colisiones(-7.45, 141.28, 0.5, 18.0);
		pared_lateral_atras_der_I = new Colisiones(-43.19, 141.67, 0.5, 18.0);
		pared_atras_I = new Colisiones(-25.07, 149.32, 28.0, 0.5);
		pared_interior_izq = new Colisiones(10.0, 83.2, 2.0, 16.0);
		pared_interior_der = new Colisiones(-59.0, 99.17, 2.0, 16.0);
		pared_interior_atras = new Colisiones(-15.19, 125.0, 18.5, 2.0);

		Billboards(billBoard, hWnd);

		cameraInitialize();

		MessageBox(hWnd, "Tu amigo ha sido capturado por el troll que alberga este castillo, apresurate a salvarlo, PISTA: Busca el libro dentro del castillo", "Start", MB_OK);
	}

	void Billboards(Billboard *bills[], HWND hWnd)
	{
		//Aqui puedes crear algo util con un FOR quiza.
	}
	

	void render(HDC hDC)
	{
		rebotar(pared_frente_izq_E->colisiona(px, pz));
		rebotar(torre_frente_izq_E->colisiona(px, pz));
		rebotar(pared_frente_izq_izq_E->colisiona(px, pz));
		rebotar(pared_frente_der_E->colisiona(px, pz));
		rebotar(torre_frente_der_E->colisiona(px, pz));
		rebotar(pared_frente_der_der_E->colisiona(px, pz));
		rebotar(pared_lateral_izq_E->colisiona(px, pz));
		rebotar(pared_lateral_der_E->colisiona(px, pz));
		rebotar(pared_atras_izq_E->colisiona(px, pz));
		rebotar(pared_atras_der_E->colisiona(px, pz));
		rebotar(torre_atras_izq_E->colisiona(px, pz));
		rebotar(torre_atras_der_E->colisiona(px, pz));
		rebotar(pared_lateral_atras_izq_E->colisiona(px, pz));
		rebotar(pared_lateral_atras_der_E->colisiona(px, pz));
		rebotar(pared_atras_E->colisiona(px, pz));
		rebotar(pared_entrada_izq->colisiona(px, pz));
		rebotar(pared_entrada_der->colisiona(px, pz));
		rebotar(pared_frente_izq_I->colisiona(px, pz));
		rebotar(torre_frente_izq_I->colisiona(px, pz));
		rebotar(pared_frente_izq_izq_I->colisiona(px, pz));
		rebotar(pared_frente_der_I->colisiona(px, pz));
		rebotar(torre_frente_der_I->colisiona(px, pz));
		rebotar(pared_frente_der_der_I->colisiona(px, pz));
		rebotar(pared_lateral_izq_I->colisiona(px, pz));
		rebotar(pared_lateral_der_I->colisiona(px, pz));
		rebotar(pared_atras_izq_I->colisiona(px, pz));
		rebotar(pared_atras_der_I->colisiona(px, pz));
		rebotar(torre_atras_izq_I->colisiona(px, pz));
		rebotar(torre_atras_der_I->colisiona(px, pz));
		rebotar(pared_lateral_atras_izq_I->colisiona(px, pz));
		rebotar(pared_lateral_atras_der_I->colisiona(px, pz));
		rebotar(pared_atras_I->colisiona(px, pz));
		rebotar(pared_interior_izq->colisiona(px, pz));
		rebotar(pared_interior_der->colisiona(px, pz));
		rebotar(pared_interior_atras->colisiona(px, pz));
		rebotar(Axe->colisiona(px, pz));
		rebotar(Swords->colisiona(px, pz));
		rebotar(Statue->colisiona(px, pz));
		rebotar(Kitchen->colisiona(px, pz));
		rebotar(Cart->colisiona(px, pz));
		rebotar(Casserole->colisiona(px, pz));
		rebotar(Barrel->colisiona(px, pz));
		if (Friend[0]->colisiona(px, pz) && tomarmedallon) {
			ganar = true;
		}
		if (vida <= 0) {
			perder = true;
		}
		if (perder) {
			MessageBox(hWnd, "Ya no tienes salud, perdiste", "Fin del juego", MB_OK);
		}
		if (Elf[0]->colisiona(px, pz)) {
			Elf[0]->Atacar(vida);
			rebotar(Elf[0]->colisiona(px, pz));
		}
		if (Trolls[0]->colisiona(px, pz) && !tomarmedallon) {
			Trolls[0]->Atacar(vida);
			rebotar(Trolls[0]->colisiona(px, pz));
		}
		if (Book->colisiona(px, pz)) {
			MessageBox(hWnd, "Si a un troll quieres enfrentar, el medallon de plata debes buscar\n\nPISTA: Ve al pozo y consigue algo de agua", "Pista", MB_OK);
			px = pxAnt;
			pz = pzAnt;
		}
		if (Well->colisiona(px, pz)) {
			MessageBox(hWnd, "Se dice que si le das un poco de agua al arbol junto al castillo, éste te recompensará\n\nPISTA: Aqui tienes una cubeta llena, intentálo", "Pista", MB_OK);
			px = pxAnt;
			pz = pzAnt;
			tomarcubeta = true;
		}
		if (Tree->colisiona(px, pz) && tomarcubeta == true) {
			MessageBox(hWnd, "Me has alimentado, solo puedo darte una recompensa: el medallon de plata", "Pista", MB_OK);
			px = pxAnt;
			pz = pzAnt;
			tomarcubeta = false;
			tomarmedallon = true;
		}
		if (Locket->colisiona(px, pz) && tomarmedallon) {
			MessageBox(hWnd, "Tocaste el medallon, ahora eres inmune a los trolls", "Pista", MB_OK);
			px = pxAnt;
			pz = pzAnt;
		}

		skyRotation < 360 ? skyRotation +=0.1f : skyRotation = 0;

		glMaterialfv(GL_FRONT, GL_AMBIENT, AmbMat);

		glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
		glClearColor(0, 0, 0, 0);
		glLoadIdentity();

		GLfloat AmbInt[] = { 0.1, 0.1, 0.1, 1 };
		glLightfv(GL_LIGHT0, GL_AMBIENT, AmbInt);
		py = terrain->Superficie(px, pz) * 4 + 6;

		cameraUpdate();

		//Skydome
		glPushMatrix();
			glTranslatef(0, 8, 0);
			glRotatef(skyRotation, 0, 1, 0);
			skyDome->Draw();
		glPopMatrix();

		//Terreno
		glPushMatrix();
			glScalef(1, 4, 1);
			terrain->Draw();
		glPopMatrix();

		//Lago
		glPushMatrix();
			glScalef(0.6, 0.7, 0.4);
			glTranslatef(0, 25.0f, -145);
			lago->Draw();
		glPopMatrix();

		//VistaAgua
		glPushMatrix();
			vistaAgua->draw();
			if (py < 18) {
				vistaAgua->density = 0.01;
			}
			else {
				vistaAgua->density = 0;
			}
		glPopMatrix();

		//Castle
		glPushMatrix();
			glTranslatef(Castle->getX(), 18.35,Castle->getZ());
			glScalef(1.5, 1.5, 1.5);
			glRotatef(-90, 0, 1, 0);
			Castle->Draw();
		glPopMatrix();

		//Friend
		if (ganar) {
			switch (Friend[0]->getposeFriend()) {
			case 0: {
				Friend[0]->Animacion();
			} break;
			case 1: {
				Friend[0]->Animacion();
			} break;
			case 2: {
				Friend[0]->Animacion();
			} break;
			case 3: {
				Friend[1]->Animacion();
			} break;
			case 4: {
				Friend[1]->Animacion();
			} break;
			case 5: {
				Friend[1]->Animacion();
			} break;
			case 6: {
				Friend[2]->Animacion();
			} break;
			case 7: {
				Friend[2]->Animacion();
			} break;
			case 8: {
				Friend[2]->Animacion();
			} break;
			case 9: {
				Friend[3]->Animacion();
			} break;
			case 10: {
				Friend[3]->Animacion();
			} break;
			case 11: {
				Friend[3]->Animacion();
			} break;
			case 12: {
				Friend[4]->Animacion();
			} break;
			case 13: {
				Friend[4]->Animacion();
			} break;
			case 14: {
				Friend[4]->Animacion();
			} break;
			case 15: {
				Friend[5]->Animacion();
			} break;
			case 16: {
				Friend[5]->Animacion();
			} break;
			case 17: {
				Friend[5]->Animacion();
			} break;
			case 18: {
				Friend[6]->Animacion();
			} break;
			case 19: {
				Friend[6]->Animacion();
			} break;
			case 20: {
				Friend[6]->Animacion();
			} break;
			case 21: {
				Friend[7]->Animacion();
			} break;
			case 22: {
				Friend[7]->Animacion();
			} break;
			case 23: {
				Friend[7]->Animacion();
			} break;
			case 24: {
				Friend[8]->Animacion();
			} break;
			case 25: {
				Friend[8]->Animacion();
			} break;
			case 26: {
				Friend[8]->Animacion();
			} break;
			case 27: {
				Friend[9]->Animacion();
			} break;
			case 28: {
				Friend[9]->Animacion();
			} break;
			case 29: {
				Friend[9]->Animacion();
			} break;
			case 30: {
				Friend[10]->Animacion();
			} break;
			case 31: {
				Friend[10]->Animacion();
			} break;
			case 32: {
				Friend[10]->Animacion();
			} break;
			case 33: {
				Friend[11]->Animacion();
			} break;
			case 34: {
				Friend[11]->Animacion();
			} break;
			case 35: {
				Friend[11]->Animacion();
				MessageBox(hWnd, "Ganaste, has salvado a tu amigo", "Felicidades", MB_OK);
			} break;

			}
		}
		else {
			glPushMatrix();
			glTranslatef(Friend[0]->getX(), 18.5, Friend[0]->getZ());
			glScalef(2, 2, 2);
			glRotatef(-90, 0, 1, 0);
			Friend[0]->Draw();
			glPopMatrix();
		}

		//Axe
		Axe->Animacion();

		//Troll
		if (!tomarmedallon) {
			switch (Trolls[0]->getposeTroll()) {
			case 0: {
				Trolls[0]->Animacion(px, pz);
			} break;
			case 1: {
				Trolls[0]->Animacion(px, pz);
			} break;
			case 2: {
				Trolls[0]->Animacion(px, pz);
			} break;
			case 3: {
				Trolls[1]->Animacion(px, pz);
			} break;
			case 4: {
				Trolls[1]->Animacion(px, pz);
			} break;
			case 5: {
				Trolls[1]->Animacion(px, pz);
			} break;
			case 6: {
				Trolls[2]->Animacion(px, pz);
			} break;
			case 7: {
				Trolls[2]->Animacion(px, pz);
			} break;
			case 8: {
				Trolls[2]->Animacion(px, pz);
			} break;
			case 9: {
				Trolls[3]->Animacion(px, pz);
			} break;
			case 10: {
				Trolls[3]->Animacion(px, pz);
			} break;
			case 11: {
				Trolls[3]->Animacion(px, pz);
			} break;
			case 12: {
				Trolls[4]->Animacion(px, pz);
			} break;
			case 13: {
				Trolls[4]->Animacion(px, pz);
			} break;
			case 14: {
				Trolls[4]->Animacion(px, pz);
			} break;
			case 15: {
				Trolls[5]->Animacion(px, pz);
			} break;
			case 16: {
				Trolls[5]->Animacion(px, pz);
			} break;
			case 17: {
				Trolls[5]->Animacion(px, pz);
			} break;
			case 18: {
				Trolls[6]->Animacion(px, pz);
			} break;
			case 19: {
				Trolls[6]->Animacion(px, pz);
			} break;
			case 20: {
				Trolls[6]->Animacion(px, pz);
			} break;

			}
		}
		else {
			glPushMatrix();
			glTranslatef(Trolls[0]->getX(), 18.5f, Trolls[0]->getZ());
			glScalef(2, 2, 2);
			glRotatef(-90, 0, 1, 0);
			Trolls[0]->Draw();
			glPopMatrix();
		}

		//Locket
		if (tomarmedallon) {
			glPushMatrix();
			glTranslatef(Locket->getX(), -2.5, Locket->getZ());
			glScalef(18, 18, 18);
			Locket->Draw();
			glPopMatrix();
		}

		//Table
		glPushMatrix();
			glTranslatef(Table->getX(), 19.0f, Table->getZ());
			glRotatef(90, 0, 1, 0);
			glScalef(12, 12, 12);
			Table->Draw();
		glPopMatrix();

		//Elf
		switch (Elf[0]->getposeElf()){
		case 0:{
			Elf[0]->Animacion();
		} break; 
		case 1: {
			Elf[0]->Animacion();
		} break;
		case 2: {
			Elf[0]->Animacion();
		} break;
		case 3: {
			Elf[1]->Animacion();
		} break;
		case 4: {
			Elf[1]->Animacion();
		} break;
		case 5: {
			Elf[1]->Animacion();
		} break;
		case 6: {
			Elf[2]->Animacion();
		} break;
		case 7: {
			Elf[2]->Animacion();
		} break;
		case 8: {
			Elf[2]->Animacion();
		} break;
		case 9: {
			Elf[3]->Animacion();
		} break;
		case 10: {
			Elf[3]->Animacion();
		} break;
		case 11: {
			Elf[3]->Animacion();
		} break;
		case 12: {
			Elf[4]->Animacion();
		} break;
		case 13: {
			Elf[4]->Animacion();
		} break;
		case 14: {
			Elf[4]->Animacion();
		} break;
		case 15: {
			Elf[5]->Animacion();
		} break;
		case 16: {
			Elf[5]->Animacion();
		} break;
		case 17: {
			Elf[5]->Animacion();
		} break;
		case 18: {
			Elf[6]->Animacion();
		} break;
		case 19: {
			Elf[6]->Animacion();
		} break;
		case 20: {
			Elf[6]->Animacion();
		} break;
		case 21: {
			Elf[7]->Animacion();
		} break;
		case 22: {
			Elf[7]->Animacion();
		} break;
		case 23: {
			Elf[7]->Animacion();
		} break;
		case 24: {
			Elf[8]->Animacion();
		} break;
		case 25: {
			Elf[8]->Animacion();
		} break;
		case 26: {
			Elf[8]->Animacion();
		} break;
		case 27: {
			Elf[9]->Animacion();
		} break;
		case 28: {
			Elf[9]->Animacion();
		} break;
		case 29: {
			Elf[9]->Animacion();
		} break;

		}

		//Well
		glPushMatrix();
			glTranslatef(Well->getX(), 20.0f, Well->getZ());
			glScalef(1.8, 1.8, 1.8);
			Well->Draw();
		glPopMatrix();

		if (tomarcubeta) {
			glPushMatrix();
			glTranslatef(px + 5, py - 6.8, pz + 5);
			glRotatef(angle, 0, 1, 0);
			glScalef(2.0, 2.0, 2.0);
			Bucket->Draw();
			glPopMatrix();
		}

		//Swords
		Swords->Animacion();

		//Statue
		glPushMatrix();
			glTranslatef(Statue->getX(), 19.0f, Statue->getZ());
			glScalef(1.8, 1.8, 1.8);
			glRotatef(90, 0, 1, 0);
			Statue->Draw();
		glPopMatrix();

		//Kitchen   
		glPushMatrix();
			glTranslatef(Kitchen->getX(), 20.5f, Kitchen->getZ());
			glScalef(2, 2, 2);
			glRotatef(-180, 0, 1, 0);
			Kitchen->Draw();
		glPopMatrix();

		//Cart
		glPushMatrix();
			glTranslatef(Cart->getX(), 18.5f, Cart->getZ());
			glScalef(3.9, 3.9, 3.9);
			glRotatef(60, 0, 1, 0);
			Cart->Draw();
		glPopMatrix();

		//Tree
		glPushMatrix();
			glTranslatef(Tree->getX(), 18.5f, Tree->getZ());
			glScalef(2.5, 2.5, 2.5);
			Tree->Draw();
		glPopMatrix();

		//Casserole
		glPushMatrix();
			glTranslatef(Casserole->getX(), 18.8, Casserole->getZ());
			glScalef(7, 7, 7);
			Casserole->Draw();
		glPopMatrix();

		//Barrel
		glPushMatrix();
			glTranslatef(Barrel->getX(), 18.9, Barrel->getZ());
			glScalef(7, 7, 7);
			Barrel->Draw();
		glPopMatrix();

		//Book
		Book->Animacion();

		glPushMatrix();
		for (int i = 0; i < BILLSIZE; i++)
			//Aqui puede ir algo en especial, en tu carpeta de HEADER_FILES, el primer archivo es la respuesta.
		glPopMatrix();

		SwapBuffers(hDC);
		
	}

	~Scene()
	{
		//NO OLVIDES PONER AQUI TODOS TUS PUNTEROS
		delete skyDome;
		delete terrain;
		delete vistaAgua;
		delete pared_frente_izq_E;
		delete torre_frente_izq_E;
		delete pared_frente_izq_izq_E;
		delete pared_frente_der_E;
		delete torre_frente_der_E;
		delete pared_frente_der_der_E;
		delete pared_lateral_izq_E;
		delete pared_lateral_der_E;
		delete pared_atras_izq_E;
		delete pared_atras_der_E;
		delete torre_atras_izq_E;
		delete torre_atras_der_E;
		delete pared_lateral_atras_izq_E;
		delete pared_lateral_atras_der_E;
		delete pared_atras_E;
		delete pared_entrada_izq;
		delete pared_entrada_der;
		delete pared_frente_izq_I;
		delete torre_frente_izq_I;
		delete pared_frente_izq_izq_I;
		delete pared_frente_der_I;
		delete torre_frente_der_I;
		delete pared_frente_der_der_I;
		delete pared_lateral_izq_I;
		delete pared_lateral_der_I;
		delete pared_atras_izq_I;
		delete pared_atras_der_I;
		delete torre_atras_izq_I;
		delete torre_atras_der_I;
		delete pared_lateral_atras_izq_I;
		delete pared_lateral_atras_der_I;
		delete pared_atras_I;
		delete pared_interior_izq;
		delete pared_interior_der;
		delete pared_interior_atras;
		delete Castle;
		delete Friend[0];
		delete Friend[1];
		delete Friend[2];
		delete Friend[3];
		delete Friend[4];
		delete Friend[5];
		delete Friend[6];
		delete Friend[7];
		delete Friend[8];
		delete Friend[9];
		delete Friend[10];
		delete Friend[11];
		delete Axe;
		delete Trolls[0];
		delete Trolls[1];
		delete Trolls[2];
		delete Trolls[3];
		delete Trolls[4];
		delete Trolls[5];
		delete Trolls[6];
		delete Locket;
		delete Table;
		delete Elf[0];
		delete Elf[1];
		delete Elf[2];
		delete Elf[3];
		delete Elf[4];
		delete Elf[5];
		delete Elf[6];
		delete Elf[7];
		delete Elf[8];
		delete Elf[9];
		delete Well;
		delete Bucket;
		delete Swords;
		delete Statue;
		delete Kitchen;
		delete Cart;
		delete Tree;
		delete Casserole;
		delete Barrel;
		delete Book;
	}
};
#endif
