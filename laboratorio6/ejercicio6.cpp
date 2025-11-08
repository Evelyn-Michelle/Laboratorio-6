#include <iostream>

int mcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    if (a == 0) return b;
    if (b == 0) return a;
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int x, y;
    std::cout << "Ingrese dos enteros separados por espacio: ";
    if (!(std::cin >> x >> y)) {
        std::cerr << "Entrada invalida.\n";
        return 1;
    }
    std::cout << "MCD(" << x << ", " << y << ") = " << mcd(x, y) << '\n';
    return 0;
}