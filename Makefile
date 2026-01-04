# Variables
CXX = g++
CXXFLAGS = -Wall -g

# Regla por defecto
all: brazo

# Linkado del ejecutable
brazo: main.o BrazoRobotico.o
	$(CXX) $(CXXFLAGS) -o brazo main.o BrazoRobotico.o

# Compilación de main
main.o: main.cpp BrazoRobotico.h
	$(CXX) $(CXXFLAGS) -c main.cpp

# Compilación de la clase
BrazoRobotico.o: BrazoRobotico.cpp BrazoRobotico.h
	$(CXX) $(CXXFLAGS) -c BrazoRobotico.cpp

# Limpieza de archivos generados
clean:
	rm -f *.o brazo

# Regla para probar el programa
test: all
	./brazo
