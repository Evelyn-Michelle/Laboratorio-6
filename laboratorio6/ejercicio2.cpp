#include <iostream>

int main() {
    int contador = 0;
    char ch;
    char opcion;

    std::cout << "Ingrese caracteres uno por uno. Después de cada carácter indique si desea continuar.\n";

    do {
        std::cout << "Ingrese un carácter: ";
        if (!(std::cin >> ch)) {
            std::cerr << "Error de lectura.\n";
            return 1;
        }

        if (ch == 'a' || ch == 'A' ||
            ch == 'e' || ch == 'E' ||
            ch == 'i' || ch == 'I' ||
            ch == 'o' || ch == 'O' ||
            ch == 'u' || ch == 'U') {
            ++contador;
        }

        std::cout << "Desea ingresar otro carácter? (s/n): ";
        if (!(std::cin >> opcion)) {
            std::cerr << "Error de lectura.\n";
            return 1;
        }
    } while (opcion == 's' || opcion == 'S');

    std::cout << "Cantidad de vocales digitadas: " << contador << '\n';
    return 0;
}
