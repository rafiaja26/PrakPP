#include <iostream>
#include <cmath>

double luasPersegi(double sisi) {
    return pow(sisi, 2);
}

int main() {
    double sisi;

    std::cout << "Masukkan panjang sisi persegi: ";
    std::cin >> sisi;

    std::cout << "Luas persegi: " << luasPersegi(sisi);

    return 0;
}