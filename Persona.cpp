#include "Persona.h"
#include <cstdlib>

Persona::Persona()
{
    this->id = 0;
    this->cedula = "";
    this->correo = "";
    this->nombre = "";
    this->edad = 0;
}

Persona::Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad)
{
    this->setId(nid);
    this->setCedula(ncedula);
    this->setCorreo(ncorreo);
    this->setNombre(nnombre);
    this->setEdad(nedad);
}

Persona::Persona(string ncedula, string ncorreo, string nnombre, int nedad)
{
    this->setCedula(ncedula);
    this->setCorreo(ncorreo);
    this->setNombre(nnombre);
    this->setEdad(nedad);
}

Persona::~Persona()
{
}

//SETTERS

void Persona::setId(int nid)
{
    this->id = nid;
}

void Persona::setCedula(string ncedula)
{
    this->cedula = ncedula;
}

void Persona::setCorreo(string ncorreo)
{
    this->correo = ncorreo;
}

void Persona::setNombre(string nnombre)
{
    this->nombre = nnombre;
}

void Persona::setEdad(int nedad)
{
    this->edad = nedad;
}

//GETTERS

int Persona::getId()
{
    return this->id;
}

string Persona::getCedula()
{
    return this->cedula;
}

string Persona::getCorreo()
{
    return this->correo;
}

string Persona::getNombre()
{
    return this->nombre;
}

int Persona::getEdad()
{
    return this->edad;
}

//MÉTODO VER DATOS

string Persona::verDatos()
{
    string result = "";

    result = "ID: " + to_string(this->getId()) +
        "\nCedula: " + this->getCedula() +
        "\nCorreo: " + this->getCorreo() +
        "\nNombre: " + this->getNombre() +
        "\nEdad: " + to_string(this->getEdad());

    return result;
}

//MÉTODO INGRESAR

string Persona::ingresar()
{
    int randomId = 50 + rand() % 51;

    this->setId(randomId);

    return "ID generado correctamente";
}

//MÉTODO ACTUALIZAR EDAD

bool Persona::actualizarEdad(int nuevaEdad)
{
    if (nuevaEdad > 0 && nuevaEdad <= 100)
    {
        this->setEdad(nuevaEdad);
        return true;
    }

    return false;
}

//MÉTODO ELIMINAR

bool Persona::eliminar(int nid)
{
    if (this->getId() == nid)
    {
        this->setId(0);
        this->setCedula("");
        this->setCorreo("");
        this->setNombre("");
        this->setEdad(0);

        return true;
    }

    return false;
}