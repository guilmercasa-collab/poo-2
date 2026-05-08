#pragma once

#include <string>
#include <iostream>

using namespace std;

class Persona
{
private:
    int id;
    string cedula;
    string correo;
    string nombre;
    int edad;

public:

    //Constructores y destructor
    Persona();
    Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad);
    Persona(string ncedula, string ncorreo, string nnombre, int nedad);
    ~Persona();

    //Setters
    void setId(int nid);
    void setCedula(string ncedula);
    void setCorreo(string ncorreo);
    void setNombre(string nnombre);
    void setEdad(int nedad);

    //Getters
    int getId();
    string getCedula();
    string getCorreo();
    string getNombre();
    int getEdad();

    //Métodos
    string verDatos();
    string ingresar();
    bool actualizarEdad(int nuevaEdad);
    bool eliminar(int nid);
};