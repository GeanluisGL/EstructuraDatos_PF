#include "Lista.h"

Lista::Lista() : _primer(NULL), _ultimo(NULL)
{
}

void Lista::agregar(Elemento* elemento)
{
    if (elemento == NULL)
        return;

    elemento->setSiguiente(NULL);

    if (_primer == NULL)
    {
        _primer = elemento;
        _ultimo = elemento;
    }
    else
    {
        _ultimo->setSiguiente(elemento);
        _ultimo = elemento;
    }
}

bool Lista::eliminar(int indice)
{
    if (indice < 0 || _primer == NULL)
        return false;

    Elemento* anterior = NULL;
    Elemento* actual = _primer;
    int posicion = 0;

    
    while (actual != NULL && posicion < indice)
    {
        anterior = actual;
        actual = actual->getSiguiente();
        ++posicion;
    }

    if (actual == NULL)
        return false;

    
    if (anterior == NULL)
    {
        
        _primer = actual->getSiguiente();
        if (_primer == NULL)
            _ultimo = NULL;
    }
    else
    {
        anterior->setSiguiente(actual->getSiguiente());
        if (actual == _ultimo)
            _ultimo = anterior;
    }

   
    Mesh* modelo = actual->getModelo();
    if (modelo != NULL)
    {
        delete modelo;
        actual->setModelo(NULL);
    }

    delete actual;
    return true;
}