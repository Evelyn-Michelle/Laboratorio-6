#include <iostream>

bool esPrimo(int x) {
    if (x <= 1) return false;
    if (x == 2) return true;
    if (x % 2 == 0) return false;
    for (int i = 3; i <= x / 2; i += 2) {
        if (x % i == 0) return false;
    }
    return true;
}
//cantidad de primos almacenados.
int llenarPrimos(int a, int b, int primos[], int n) {
    int count = 0;
    int inicio = (a <= b) ? a : b;
    int fin    = (a <= b) ? b : a;
    for (int num = inicio; num <= fin && count < n; ++num) {
        if (esPrimo(num)) primos[count++] = num;
    }
    return count;
}

void imprimirArreglo(const int arr[], int m) {
    if (m == 0) {
        std::cout << "No se encontraron numeros primos en el intervalo.\n";
        return;
    }
    std::cout << "Primos encontrados (" << m << "): ";
    for (int i = 0; i < m; ++i) {
        std::cout << arr[i] << (i + 1 < m ? ' ' : '\n');
    }
}

int main() {
    int a, b;
    std::cout << "Ingrese el limite a: ";
    if (!(std::cin >> a)) return 1;
    std::cout << "Ingrese el limite b: ";
    if (!(std::cin >> b)) return 1;

    int size = (a <= b) ? (b - a + 1) : (a - b + 1);
    if (size <= 0) size = 1;

    int *primos = new int[size];
    int cantidad = llenarPrimos(a, b, primos, size);
    imprimirArreglo(primos, cantidad);
    delete[] primos;
    
    return 0;
}
