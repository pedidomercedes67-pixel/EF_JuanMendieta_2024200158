//pedir al usuario cantidad de articulos.
//mostrar mensaje de advertencia
#include <iostream>
using namespace std;
int main(){
	int cantidad, contador= 0;
	do{
		cout << "Ingrese su cantidad de articulos";
		while(cantidad <1 || cantidad > 50);
		cout << "Advertencia";	
		cout << " Ingrese su cantidad de articulos";
		
	}
	return 0;
	}
