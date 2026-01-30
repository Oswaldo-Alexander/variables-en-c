#include <windows.h>
#include <iostream>
#include <conio.h>

using namespace std;

int main () {
	
	// variable de numeros
	int balas = 30;
	
	// variable con nombres
	char nick[250] = "Alexfinity4";
	
	// valor flotante
	float eje_x = -91.12121212f;
	
	cout << balas << endl;
	cout << "el nick del usuario es: " << nick << endl;
	cout << "la posisicion de " << nick << " es " << eje_x << endl;
	getch();
	
	// seccion mas avanzada
	printf("balas: %i \nNick: %s \nEje x del jugador: %f",balas,nick,eje_x);
	getch();
}
