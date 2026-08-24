// 3JLSC_Practica2_1_A_Perianza.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
#include <iostream>
#include <limits>
using namespace std;
const int NUMERO_ELEMENTOS = 8;

// Función secundaria
int sumatoria(int cantidad)
{
    int arreglo_numero[NUMERO_ELEMENTOS];
    int suma_total = 0;
    for (int i = 0; i < cantidad; i++)
    {
        while (true)
        {
            cout << "Ingrese el valor de la posicion " << i << ": ";
            if (cin >> arreglo_numero[i])
            {
                break;
            }
            cout << "Error: debe ingresar un numero entero." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        suma_total += arreglo_numero[i];
    }
    return suma_total;
}
// Funcion principal
int main()
{
    int resultado = 0;
    int cantidad = 0;
    cout << "Actividad 02 - Sumatoria de Arreglo Estatico" << endl;
    cout << endl;
    // Primera sumatoria: 8 elementos
    resultado = sumatoria(NUMERO_ELEMENTOS);
    cout << endl;
    cout << "El resultado de la sumatoria de 8 numeros es: "
        << resultado << endl;
    // Solicitar cantidad para la segunda sumatoria
    while (true)
    {
        cout << endl;
        cout << "Ingrese la cantidad de numeros a sumar (1-8): ";
        if (cin >> cantidad && cantidad >= 1 && cantidad <= NUMERO_ELEMENTOS)
        {
            break;
        }
        cout << "Error: la cantidad debe ser un numero entre 1 y "
            << NUMERO_ELEMENTOS << "." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    // Segunda sumatoria
    resultado = sumatoria(cantidad);
    cout << endl;
    cout << "El resultado de la segunda sumatoria es: "
        << resultado << endl;
    return 0;
}
