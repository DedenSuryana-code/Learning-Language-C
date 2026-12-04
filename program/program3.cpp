// Praktik Kasir dengan Diskon Otomatis
#include <iostream>

int main() {
    int totalBelanja = 0;
    std::cout << "Masukan total belanja (Rp): ";
    std::cin >> totalBelanja;

    if (totalBelanja >= 10000)
    {
        int diskon = totalBelanja * 10 / 100;
        int totalBayar = totalBelanja - diskon;

        std::cout << "Selamat! Anda mendapat diskon 10% (Rp" << diskon << ")\n";
        std::cout << "Total yang harus dibayar: Rp" << totalBayar << "\n";
    } else {
        std::cout << "Belanja minimal Rp100.000 untuk mendapat diskon. \n";
        std::cout << "Total yang harus dibayar: Rp" << totalBelanja << "\n";
    }
    return 0;
}