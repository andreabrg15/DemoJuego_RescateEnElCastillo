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

#include "Elfo.h"
#include "Colisiones.h"
#include "UI.h"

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
	UI* lifebar;

	/*Construccion*/EDXFramework::Model* Castle;
	/*1*/EDXFramework::Model* David;
	/*2*/EDXFramework::Model* Axe;
	/*3*/EDXFramework::Model* Troll;
	/*4*/EDXFramework::Model* Locket;
	/*5*/EDXFramework::Model* Table;
	/*6*/ Elfo* Elf[10];
	/*7*/EDXFramework::Model* Well;
		EDXFramework::Model* Bucket;
	/*8*/EDXFramework::Model* Swords;
	/*9*/EDXFramework::Model* Statue;
	/*10*/EDXFramework::Model* Kitchen;

	bool tomarcubeta = false;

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

	Scene(HWND hWnd)
	{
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

		lifebar = new UI(hWnd, L"Imagenes//lifebar1.bmp", 192, 48, 800, 100);

		lago = new Water(hWnd, NULL, L"Imagenes//water.png", 512, 512);

		terrain = new Terrain(hWnd, L"Imagenes//terreno.png", L"Imagenes//RockGrassy.jpg", L"Imagenes//RockGrassy.jpg", 400, 400);

		Castle = new EDXFramework::Model(-25.0, 90.0, 2.5, 2.5, "Modelos//Castle//Castle.obj", "Modelos//Castle//Castle2.bmp", 1);
		
		David = new EDXFramework::Model(-12.0, 0, 1.65, 1.65, "Modelos//David//David.obj", "Modelos//David//David.bmp", 1);
		Axe = new EDXFramework::Model(10.0, 20.0, 1.5, 0.5, "Modelos//Hacha//Hacha.obj", "Modelos//Hacha//Hacha.bmp", 1);
		Troll = new EDXFramework::Model(10.0, 0, 1.65, 1.85, "Modelos//Troll//Troll.obj", "Modelos//Troll//Troll.bmp", 1);
		Locket = new EDXFramework::Model(-6.0, 10.0, 2.5, 2.5, "Modelos//Medallon//Medallon.obj", "Modelos//Medallon//Medallon.bmp", 1);
		Table = new EDXFramework::Model(19.0, -35.0, 2.5, 2.5, "Modelos//Mesa//Mesa.obj", "Modelos//Mesa//Mesa.bmp", 1);
		
		Elf[0] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo1.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[1] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo2.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[2] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo3.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[3] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo4.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[4] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo5.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[5] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo6.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[6] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo7.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[7] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo8.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[8] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo9.obj", "Modelos//Elfo//Elfo.bmp", 1);
		Elf[9] = new Elfo(Elf[0]->getAnimX(), 46, 2.5, 2.5, "Modelos//Elfo//Elfo10.obj", "Modelos//Elfo//Elfo.bmp", 1);

		Well = new EDXFramework::Model(16.0, -10.0, 2.5, 2.5, "Modelos//Pozo//Pozo.obj", "Modelos//Pozo//Pozo.bmp", 1);	
		Bucket = new EDXFramework::Model(16.0, -10.0, 2.5, 2.5, "Modelos//Cubeta//Cubeta.obj", "Modelos//Cubeta//Cubeta.bmp", 1);
		Swords = new EDXFramework::Model(14.0, 20.0, 2.5, 2.5, "Modelos//Espadas//Espadas.obj", "Modelos//Espadas//Espadas.bmp", 1);
		Statue = new EDXFramework::Model(20.0, 20.0, 2.5, 2.5, "Modelos//Estatua//Estatua.obj", "Modelos//Estatua//Estatua.bmp", 1);
		Kitchen = new EDXFramework::Model(18.0, 20.0, 2.5, 2.5, "Modelos//Cocina//Cocina.obj", "Modelos//Cocina//Cocina.bmp", 1);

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

		//MessageBox(hWnd, "Tu amigo ha sido capturado por los trolls que albergan este castillo, apresurate a salvarlo, PISTA: porque no buscas un poco de agua?", "Start", MB_OK);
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
		rebotar(David->colisiona(px, pz));
		rebotar(Axe->colisiona(px, pz));
		rebotar(Troll->colisiona(px, pz));
		if (Well->colisiona(px, pz))
			tomarcubeta = true;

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

		//David
		glPushMatrix();
			glTranslatef(David->getX(), 21.0f, David->getZ());
			glScalef(0.05, 0.05, 0.05);
			glRotatef(-180, 0, 1, 0);
			David->Draw();
		glPopMatrix();

		//Axe
		glPushMatrix();
			glTranslatef(Axe->getX(), 23.0, Axe->getZ());
			glScalef(9, 9, 9);
			Axe->Draw();
		glPopMatrix();

		//Troll
		glPushMatrix();
			glTranslatef(Troll->getX(), 21.0f, Troll->getZ());
			glScalef(5, 5, 5);
			glRotatef(-180, 0, 1, 0);
			Troll->Draw();
		glPopMatrix();

		//Locket
		glPushMatrix();
			glTranslatef(Locket->getX(), 1.5f, Locket->getZ());
			glScalef(18, 18, 18);
			Locket->Draw();
		glPopMatrix();

		//Table
		glPushMatrix();
			glTranslatef(Table->getX(), 21.0f, Table->getZ());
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
			glTranslatef(Well->getX(), 22.0f, Well->getZ());
			glScalef(1.2, 1.2, 1.2);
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
		glPushMatrix();
			glTranslatef(Swords->getX(), 22.0f, Swords->getZ());
			glScalef(3, 3, 3);
			Swords->Draw();
		glPopMatrix();

		//Statue
		glPushMatrix();
			glTranslatef(Statue->getX(), 22.0f, Statue->getZ());
			glScalef(1.15, 1.15, 1.15);
			Statue->Draw();
		glPopMatrix();

		//Kitchen   
		glPushMatrix();
			glTranslatef(Kitchen->getX(), 23.0f, Kitchen->getZ());
			glScalef(1.4, 1.4, 1.4);
			Kitchen->Draw();
		glPopMatrix();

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
		delete lifebar;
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
		delete David;
		delete Axe;
		delete Troll;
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
	}
};
#endif
