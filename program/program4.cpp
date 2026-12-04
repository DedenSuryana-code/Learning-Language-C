// Penentu Nilai Ujia
#include <iostream>

int main(){
    int nilai = 0;
    std::cout << "Masukan nilai (0 sampai 100): ";
    std::cin >> nilai;

    if (nilai < 0 || nilai > 100) {
        std::cout << "Nilai tidak valid! Masukan angka 0 sampai 100.\n";
    } else if (nilai >= 85) {
        std::cout << "Nilai A (Sangat Baik)\n";
    } else if (nilai >= 70) {
        std::cout << "Nilai B (Baik)";
    } else if (nilai >= 60) {
        std::cout << "Nilai C (Cukup)\n";
    } else {
        std::cout << "Tidak Lulus\n";
    }

    return 0;
    
}