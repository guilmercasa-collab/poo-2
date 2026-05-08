#include <iostream>
#include <locale.h>
#include "Persona.h"

using namespace std;

int main()
{
    //Configura la consola
    setlocale(LC_ALL, "spanish");

    system("cls");
    system("color F0");

    cout << "Práctica de Clases y Objetos!\n\n";

    //Objeto usando constructor vacío
    Persona p1;

    p1.setNombre("Luis");
    p1.setEdad(15);

    cout << "OBJETO P1\n";
    cout << "Nombre: " << p1.getNombre() << endl;
    cout << "Edad: " << p1.getEdad() << endl;

    //Objeto usando constructor completo
    Persona p2(1, "1714032719", "paola@gmail.com", "Paola", 23);

    cout << "\nOBJETO P2\n";
    cout << p2.verDatos() << endl;

    //Objeto usando constructor sin ID
    Persona p3("0550545099", "mateo@gmail.com", "Mateo", 20);

    cout << "\nOBJETO P3 ANTES DE INGRESAR\n";
    cout << p3.verDatos() << endl;

    //Método ingresar
    p3.ingresar();

    cout << "\nOBJETO P3 DESPUÉS DE INGRESAR\n";
    cout << p3.verDatos() << endl;

    //Actualizar edad
    cout << "\nACTUALIZAR EDAD\n";

    if (p3.actualizarEdad(25))
    {
        cout << "Edad actualizada correctamente\n";
    }
    else
    {
        cout << "ERROR al actualizar edad\n";
    }

    cout << p3.verDatos() << endl;

    //Eliminar objeto
    cout << "\nELIMINAR OBJETO\n";

    if (p3.eliminar(p3.getId()))
    {
        cout << "Objeto eliminado correctamente\n";
    }
    else
    {
        cout << "ERROR: ID incorrecto\n";
    }

    cout << p3.verDatos() << endl;

    return 0;
}