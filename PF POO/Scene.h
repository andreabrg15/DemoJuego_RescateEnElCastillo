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

#define BILLSIZE 50

//BIENVENIDO AL ARCHIVO MAS IMPORTANTE DE TU PROYECTO

class Scene : public Camera
{
public:

	HWND hWnd = 0;

	short int skyIndex, lightIndex;
	float skyRotation;
	int poseElf;
	float movElf;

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
	/*6*/EDXFramework::Model* Elf[5];
	/*7*/EDXFramework::Model* Well;
	/*8*/EDXFramework::Model* Swords;
	/*9*/EDXFramework::Model* Statue;
	/*10*/EDXFramework::Model* Kitchen;

	Billboard *billBoard[BILLSIZE];
	Fog* vistaAgua = new Fog();
	

	Scene(HWND hWnd)
	{
		this->hWnd = hWnd;
		skyIndex = lightIndex, skyRotation = 0;

		poseElf = 0, movElf = 0;
		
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

		Castle = new EDXFramework::Model("Modelos//Castle//Castle.obj", "Modelos//Castle//Castle.bmp", 1);
		
		David = new EDXFramework::Model("Modelos//David//David.obj", "Modelos//David//David.bmp", 1);
		Axe = new EDXFramework::Model("Modelos//Hacha//Hacha.obj", "Modelos//Hacha//Hacha.bmp", 1);
		Troll = new EDXFramework::Model("Modelos//Troll//Troll.obj", "Modelos//Troll//Troll.bmp", 1);
		Locket = new EDXFramework::Model("Modelos//Medallon//Medallon.obj", "Modelos//Medallon//Medallon.bmp", 1);
		Table = new EDXFramework::Model("Modelos//Mesa//Mesa.obj", "Modelos//Mesa//Mesa.bmp", 1);
		
		Elf[0] = new EDXFramework::Model("Modelos//ElfoAnim//Elfo1.obj", "Modelos//ElfoAnim//Elfo.bmp", 1);
		Elf[1] = new EDXFramework::Model("Modelos//ElfoAnim//Elfo2.obj", "Modelos//ElfoAnim//Elfo.bmp", 1);
		Elf[2] = new EDXFramework::Model("Modelos//ElfoAnim//Elfo3.obj", "Modelos//ElfoAnim//Elfo.bmp", 1);
		Elf[3] = new EDXFramework::Model("Modelos//ElfoAnim//Elfo4.obj", "Modelos//ElfoAnim//Elfo.bmp", 1);
		Elf[4] = new EDXFramework::Model("Modelos//ElfoAnim//Elfo5.obj", "Modelos//ElfoAnim//Elfo.bmp", 1);

		Well = new EDXFramework::Model("Modelos//Pozo//Pozo.obj", "Modelos//Pozo//Pozo.bmp", 1);
		Swords = new EDXFramework::Model("Modelos//Espadas//Espadas.obj", "Modelos//Espadas//Espadas.bmp", 1);
		Statue = new EDXFramework::Model("Modelos//Estatua//Estatua.obj", "Modelos//Estatua//Estatua.bmp", 1);
		Kitchen = new EDXFramework::Model("Modelos//Cocina//Cocina.obj", "Modelos//Cocina//Cocina.bmp", 1);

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
		skyRotation < 360 ? skyRotation +=0.1f : skyRotation = 0;
		/*poseElf < 10 ? poseElf += 1 : poseElf = 0;

		movElf < 10 ? movElf += 0.1 : movElf = 0;*/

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
			glTranslatef(-25, 18.35, 90);
			glScalef(1.5, 1.5, 1.5);
			glRotatef(-90, 0, 1, 0);
			Castle->Draw();
		glPopMatrix();

		//David
		glPushMatrix();
			glTranslatef(-12.0f, 21.0f, 0);
			glScalef(0.05, 0.05, 0.05);
			glRotatef(-180, 0, 1, 0);
			David->Draw();
		glPopMatrix();

		//Axe
		glPushMatrix();
			glTranslatef(10.0f, 23.0f, 20);
			glScalef(9, 9, 9);
			Axe->Draw();
		glPopMatrix();

		//Troll
		glPushMatrix();
			glTranslatef(10.0f, 21.0f, 0);
			glScalef(5, 5, 5);
			glRotatef(-180, 0, 1, 0);
			Troll->Draw();
		glPopMatrix();

		//Locket
		glPushMatrix();
			glTranslatef(-6.0f, 5.0f, 10);
			glScalef(18, 18, 18);
			Locket->Draw();
		glPopMatrix();

		//Table
		glPushMatrix();
			glTranslatef(19.0f, 21.0f, -35);
			glScalef(12, 12, 12);
			Table->Draw();
		glPopMatrix();

		//Elf
		switch (poseElf) {
		case 0: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[0]->Draw();
			glPopMatrix();
		} break;
		case 1: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[0]->Draw();
			glPopMatrix();
		} break;
		case 2: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[1]->Draw();
			glPopMatrix();
		} break;
		case 3: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[1]->Draw();
			glPopMatrix();
		} break;
		case 4: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[2]->Draw();
			glPopMatrix();
		} break;
		case 5: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[2]->Draw();
			glPopMatrix();
		} break;
		case 6: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[3]->Draw();
			glPopMatrix();
		} break;
		case 7: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[3]->Draw();
			glPopMatrix();
		} break;
		case 8: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[4]->Draw();
			glPopMatrix();
		} break;
		case 9: {
			glPushMatrix();
			glTranslatef(0, 21.0f, movElf);
			glScalef(23, 23, 23);
			glRotatef(-180, 0, 1, 0);
			Elf[4]->Draw();
			glPopMatrix();
		} break;

		}

		//Well
		glPushMatrix();
			glTranslatef(16, 22.0f, -10);
			glScalef(1.2, 1.2, 1.2);
			Well->Draw();
		glPopMatrix();

		//Swords
		glPushMatrix();
			glTranslatef(14.0f, 22.0f, 20.0f);
			glScalef(3, 3, 3);
			Swords->Draw();
		glPopMatrix();

		//Statue
		glPushMatrix();
			glTranslatef(20.0f, 22.0f, 20.0f);
			glScalef(1.15, 1.15, 1.15);
			Statue->Draw();
		glPopMatrix();

		//Kitchen   /*Falta acomodarla*/
		glPushMatrix();
			glTranslatef(18.0f, 23.0f, 20.0f);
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
		delete Well;
		delete Swords;
		delete Statue;
		delete Kitchen;
	}
};
#endif
