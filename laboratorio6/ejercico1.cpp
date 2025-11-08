#include <iostream>

int contarVocales(int n) {
    int contador = 0;
    char ch;
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> ch)) break;
        if (ch == 'a' || ch == 'A' ||
            ch == 'e' || ch == 'E' ||
            ch == 'i' || ch == 'I' ||
            ch == 'o' || ch == 'O' ||
            ch == 'u' || ch == 'U') {
            ++contador;
        }
    }
    return contador;
}

int main() {
    int n;
    std::cout << "Ingrese la cantidad de caracteres a leer: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    std::cout << "Ingrese " << n << " caracteres (se ignoraran espacios y saltos de linea):\n";
    int vocales = contarVocales(n);
    std::cout << "Cantidad de vocales digitadas: " << vocales << '\n';
    return 0;
}


