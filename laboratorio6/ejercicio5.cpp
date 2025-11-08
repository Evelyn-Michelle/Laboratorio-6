#include <iostream>

bool esPerfecto(int n) {
    if (n <= 1) return false;
    int suma = 1; 
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            suma += i;
            int d = n / i;
            if (d != i) suma += d;
        }
    }
    return suma == n;
}

int main() {
    int n;
    std::cout << "Ingrese un numero entero: ";
    if (!(std::cin >> n)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }

    if (esPerfecto(n))
        std::cout << n << " es un numero perfecto.\n";
    else
        std::cout << n << " no es un numero perfecto.\n";

    return 0;
}
