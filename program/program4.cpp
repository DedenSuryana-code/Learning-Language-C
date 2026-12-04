// Penentu Nilai Ujia
#include <iostream>

int main(){
    int nilai = 0;
    std::cout << "Masukan nilai (0 sampai 100): ";
    std::cin >> nilai;

    if (nilai >= 85){
        std::cout << "Nilai :" << nilai << " A (Sangat baik)";
    }else if (nilai >= 70){
        std::cout << "Nilai :" << nilai << " B (Baik)";
    }else if (nilai >= 61){
        std::cout << "Nilai :" << nilai << " C (Cukup)";
    }else if (nilai <= 60){
        std::cout << "Nilai :" << nilai << " Tidak Lulus";
    }else{
        std::cout << "Tidak valid";
    }

    return 0;
    
}