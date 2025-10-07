#include <iostream>
#include <string>

int main() {
    std::string nombre;
    int edad;

    std::cout << "¿Como te llamas? ";
    std::getline(std::cin, nombre);

    std::cout << "¿Cuantos años tienes? ";
    std::cin >> edad;

    std::cout << "hola, " << nombre << ", Tienes " << edad << "años," << std::endl;

    return 0;
}