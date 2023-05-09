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
	/*1*/EDXFramework::Model* David;
	/*2*/EDXFramework::Model* Axe;
	/*3*/EDXFramework::Model* Troll;
	/*4*/EDXFramework::Model* Locket;
	/*5*/EDXFramework::Model* Table;
	/*6*/ Elfo* Elf[9];
	/*7*/EDXFramework::Model* Well;
	/*8*/EDXFramework::Model* Swords;
	/*9*/EDXFramework::Model* Statue;
	/*10*/EDXFramework::Model* Kitchen;

	Billboard *billBoard[BILLSIZE];
	Fog* vistaAgua = new Fog();
	Colisiones* choque = new Colisiones(19.0, -35.0, 2.5, 2.5);
	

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

		lago = new Water(hWnd, L"Imagenes//water.png", L"Imagenes//water.png", 512, 512);

		terrain = new Terrain(hWnd, L"Imagenes//terreno.png", L"Imagenes//RockGrassy.jpg", L"Imagenes//RockGrassy.jpg", 400, 400);

		Castle = new EDXFramework::Model(-25.0, 90.0, 2.5, 2.5, "Modelos//Castle//Castle.obj", "Modelos//Castle//Castle.bmp", 1);
		
		David = new EDXFramework::Model(-12.0, 0, 2.5, 2.5, "Modelos//David//David.obj", "Modelos//David//David.bmp", 1);
		Axe = new EDXFramework::Model(10.0, 20.0, 2.5, 2.5, "Modelos//Hacha//Hacha.obj", "Modelos//Hacha//Hacha.bmp", 1);
		Troll = new EDXFramework::Model(10.0, 0, 2.5, 2.5, "Modelos//Troll//Troll.obj", "Modelos//Troll//Troll.bmp", 1);
		Locket = new EDXFramework::Model(-6.0, 10.0, 2.5, 2.5, "Modelos//Medallon//Medallon.obj", "Modelos//Medallon//Medallon.bmp", 1);
		Table = new EDXFramework::Model(19.0, -35.0, 2.5, 2.5, "Modelos//Mesa//Mesa.obj", "Modelos//Mesa//Mesa.bmp", 1);
		
		Elf[0] = new Elfo(0, 0, 2.5, 2.5, "Modelos//ElfoAnim//Elfo1.obj", "Modelos//ElfoAnim//Elfo.bmp", 1, 0);
		Elf[1] = new Elfo(0, 0, 2.5, 2.5, "Modelos//ElfoAnim//Elfo2.obj", "Modelos//ElfoAnim//Elfo.bmp", 1, 0);
		Elf[2] = new Elfo(0, 0, 2.5, 2.5, "Modelos//ElfoAnim//Elfo3.obj", "Modelos//ElfoAnim//Elfo.bmp", 1, 0);
		Elf[3] = new Elfo(0, 0, 2.5, 2.5, "Modelos//ElfoAnim//Elfo4.obj", "Modelos//ElfoAnim//Elfo.bmp", 1, 0);
		Elf[4] = new Elfo(0, 0, 2.5, 2.5, "Modelos//ElfoAnim//Elfo5.obj", "Modelos//ElfoAnim//Elfo.bmp", 1, 0);
		Elf[5] = new Elfo(0, 0, 2.5, 2.5, "Modelos//ElfoAnim//Elfo6.obj", "Modelos//ElfoAnim//Elfo.bmp", 1, 0);
		Elf[6] = new Elfo(0, 0, 2.5, 2.5, "Modelos//ElfoAnim//Elfo7.obj", "Modelos//ElfoAnim//Elfo.bmp", 1, 0);
		Elf[7] = new Elfo(0, 0, 2.5, 2.5, "Modelos//ElfoAnim//Elfo8.obj", "Modelos//ElfoAnim//Elfo.bmp", 1, 0);
		Elf[8] = new Elfo(0, 0, 2.5, 2.5, "Modelos//ElfoAnim//Elfo9.obj", "Modelos//ElfoAnim//Elfo.bmp", 1, 0);

		Well = new EDXFramework::Model(16.0, -10.0, 2.5, 2.5, "Modelos//Pozo//Pozo.obj", "Modelos//Pozo//Pozo.bmp", 1);	
		Swords = new EDXFramework::Model(14.0, 20.0, 2.5, 2.5, "Modelos//Espadas//Espadas.obj", "Modelos//Espadas//Espadas.bmp", 1);
		Statue = new EDXFramework::Model(20.0, 20.0, 2.5, 2.5, "Modelos//Estatua//Estatua.obj", "Modelos//Estatua//Estatua.bmp", 1);
		Kitchen = new EDXFramework::Model(18.0, 20.0, 2.5, 2.5, "Modelos//Cocina//Cocina.obj", "Modelos//Cocina//Cocina.bmp", 1);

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
		/*if (choque->colisiona(px, pz)) {
			px = 0;
		}*/
		if (David->colisiona(px, pz)) {
			David->setX(David->getX() + 10);
		}

		skyRotation < 360 ? skyRotation +=0.1f : skyRotation = 0;

		/*movElf < 10 ? movElf += 0.1 : movElf = 0;*/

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
			glTranslatef(Axe->getX(), 23.0f, Axe->getZ());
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
			glTranslatef(Locket->getX(), 5.0f, Locket->getZ());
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

		}

		//Well
		glPushMatrix();
			glTranslatef(Well->getX(), 22.0f, Well->getZ());
			glScalef(1.2, 1.2, 1.2);
			Well->Draw();
		glPopMatrix();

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
		delete lago;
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
		delete Well;
		delete Swords;
		delete Statue;
		delete Kitchen;
	}
};
#endif
