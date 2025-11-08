#include <iostream>

void calcularResultados(int &suma, int &cantidad, double &promedio) {
    suma = 0;
    cantidad = 0;
    promedio = 0.0;
    int num;

    std::cout << "Ingrese numeros (0 para terminar):"<<std::endl;
    while (true) {
        if (!(std::cin >> num)) {
            std::cerr << "Entrada invalida."<<std::endl;
            return;
        }
        if (num == 0) break;
        suma += num;
        ++cantidad;
    }

    if (cantidad > 0) promedio = static_cast<double>(suma) / cantidad;
}

int main() {
    int suma, cantidad;
    double promedio;

    calcularResultados(suma, cantidad, promedio);

    std::cout << "Suma: " << suma << '\n';
    std::cout << "Cantidad de numeros ingresados: " << cantidad << '\n';
    std::cout << "Promedio: " << promedio << '\n';

    return 0;
}

