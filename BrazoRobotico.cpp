#include "BrazoRobotico.h"
#include <iostream>

// Constructor
BrazoRobotico::BrazoRobotico(double x, double y, double z, bool sujetando) {
    this->x = x;
    this->y = y;
    this->z = z;
    this->sujetando = sujetando;
}

// Getters
double BrazoRobotico::getX() { return x; }
double BrazoRobotico::getY() { return y; }
double BrazoRobotico::getZ() { return z; }
bool BrazoRobotico::estaSujetando() { return sujetando; }

// Acciones
void BrazoRobotico::coger() {
    if (!sujetando) {
        sujetando = true;
        std::cout << "El brazo ha cogido el objeto." << std::endl;
    } else {
        std::cout << "El brazo ya tiene un objeto." << std::endl;
    }
}

void BrazoRobotico::soltar() {
    if (sujetando) {
        sujetando = false;
        std::cout << "El brazo ha soltado el objeto." << std::endl;
    } else {
        std::cout << "El brazo no tiene nada que soltar." << std::endl;
    }
}

void BrazoRobotico::mover(double nuevoX, double nuevoY, double nuevoZ) {
    x = nuevoX;
    y = nuevoY;
    z = nuevoZ;
    std::cout << "El brazo se ha movido a (" << x << ", " << y << ", " << z << ")." << std::endl;
}
