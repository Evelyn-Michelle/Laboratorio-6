#include <iostream>

int main() {
    int anio;
    std::cout << "Ingrese un año (4 cifras): ";

    while (true) {
        if (!(std::cin >> anio)) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Entrada inválida. Ingrese un año de 4 cifras: ";
            continue;
        }
        if (anio < 1000 || anio > 9999) {
            std::cout << "El año debe tener 4 cifras (1000-9999). Intente de nuevo: ";
            continue;
        }
        break;
    }

    bool esBisiesto = (anio % 400 == 0) || (anio % 4 == 0 && anio % 100 != 0);
    if (esBisiesto)
        std::cout << anio << " es bisiesto.\n";
    else
        std::cout << anio << " no es bisiesto.\n";

    return 0;
}
