#include <iostream>

bool esPrimo(int numero) {
    if (numero <= 1) {
        return false;
    }
    for (int i = 2; i * i<=numero/2; i++) {
        if (numero % i == 0) break;
        if (i>numero/2) return true;
        else return false;
}}

int main() {
    int numero;
    std::cout << "Ingrese un número entero: ";
    std::cin >> numero;

    if (esPrimo(numero)) {
        std::cout << numero << " es primo." << std::endl;
    } else {
        std::cout << numero << " no es primo." << std::endl;
    }

    return 0;
}
