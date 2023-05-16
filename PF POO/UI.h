#ifndef __UI
#define __UI
#include <Windows.h>

class UI {
private:
	HBITMAP imagen;
	HWND handler;
public:
	UI(HWND ventana, WCHAR textura[], int tamx, int tamy, int _x, int _y)
	{
		imagen = (HBITMAP)LoadImageW(NULL, textura, IMAGE_BITMAP, tamx, tamy, LR_LOADFROMFILE);
		handler= CreateWindowW(L"Static", NULL, WS_VISIBLE | WS_CHILD | SS_BITMAP, _x, _y, tamx, tamy, ventana, NULL, NULL, NULL);
	}
	void Draw() {
		SendMessage(handler, STM_SETIMAGE, IMAGE_BITMAP, (LPARAM)imagen);
	}
};

#endif
