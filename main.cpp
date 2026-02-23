// Nombre: José Oliva
// Curso: Programación III
// Semana IV Laboratorio Producto
#include <iostream>

using namespace std;

struct producto
{
    int codigo;
    string nombre;
    double precio;
};

struct nodo
{
    producto data;
    nodo*siguiente;
};

int main()
{

nodo*primero = new nodo;
    primero->data.codigo = 2025014205;
    primero->data.nombre="Teclado";
    primero->data.precio = 152.80;
    primero->siguiente = nullptr;

    nodo*segundo = new nodo;
    segundo->data.codigo = 2026989800;
    segundo->data.nombre="RAM";
    segundo->data.precio = 1570.02;
    segundo->siguiente = nullptr;

    primero->siguiente = segundo;

    nodo*tercero = new nodo;
    tercero->data.codigo = 2027568585;
    tercero->data.nombre="ROM";
    tercero->data.precio = 4500.35;
    tercero->siguiente = nullptr;

    segundo->siguiente = tercero;


    nodo*actual = primero;

    int contador = 1;
    while(actual!= nullptr)
    {

        cout<<"Producto "<<contador<<":"<<endl;
        cout<<"Codigo:" <<actual->data.codigo<<endl;
        cout<<"Nombre:" <<actual->data.nombre<<endl;
        cout<<"Precio: Q"<<actual->data.precio<<endl;
        cout<<"----------------------"<<endl;


        actual = actual->siguiente;
        contador++;

    }


    actual = primero;

    while(actual!= nullptr)
    {
        nodo*temp = actual;
        actual = actual->siguiente;
        delete temp;
    }

    return 0;

}