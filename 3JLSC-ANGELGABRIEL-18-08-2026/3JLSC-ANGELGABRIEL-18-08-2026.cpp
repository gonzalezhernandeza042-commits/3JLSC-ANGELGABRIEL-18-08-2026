// 3JLSC-ANGELGABRIEL-18-08-2026.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
#include <iostream>
using namespace std;
const int numero_global = 8;

int sumatoria(int numero_local) {
    int arreglo_numero[numero_global];
    int suma_total = 0;
	for (int i = 0; i < numero_local; i++) {
        cout << "ingrese el valor: " << endl;
        cin >> arreglo_numero[i];
		suma_total = suma_total + arreglo_numero[i];
	}
    return suma_total;
}
int main()
{
    int rsultado = 0, cantidad = 0, resultado2 = 0;
    cout << "Actividad 02 - Sumatoria de Arreglo estatico \n" << endl;
    rsultado = sumatoria(numero_global);
	cout << "el resultado de la sumatoria 1 es: " << endl;

    /*cout << "Ingrese la cantidad de numeros a sumar: \n" << endl;
    cin >> cantidad;
    resultado2 = sumatoria(cantidad)
    */
}
