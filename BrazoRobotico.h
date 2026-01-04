#ifndef BRAZOROBOTICO_H
#define BRAZOROBOTICO_H

class BrazoRobotico {
private:
    double x, y, z;
    bool sujetando;

public:
    // Constructor
    BrazoRobotico(double x, double y, double z, bool sujetando);

    // Métodos consultores (Getters)
    double getX();
    double getY();
    double getZ();
    bool estaSujetando();

    // Métodos de acción
    void coger();
    void soltar();
    void mover(double nuevoX, double nuevoY, double nuevoZ);
};

#endif
