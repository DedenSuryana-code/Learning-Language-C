#include <iostream>
#include <string> // Wajib ditambahkan agar bisa memakai std::string

int main(){
    // 1. Membuat variabel dengan nilai awal
    std::string nama;
    int umur = 0;
    double tinggiBadan = 0.0;
    char inisial = 'A';
    bool siapBelajar = true;

    // 2. Meminta input dari pengguna
    std::cout << "Masukan nama panggilan (satu kata) : ";
    std::cin >> nama;

    std::cout << "Masukan umur anda : ";
    std::cin >> umur;

    std::cout << "Masukan tinggi badan (contoh 168.5) : ";
    std::cin >> tinggiBadan;

    // 3. Menampilkan hasil gabungan teks dan variabel
    std::cout << "\n--- Profil Singkat ---\n";
    std::cout << "Halo," << nama << "!\n";
    std::cout << "Umur: " << umur << " tahun\n";
    std::cout << "Tinggi: " << tinggiBadan << " cm\n";
    std::cout << "Status siap belajar: " << siapBelajar << "\n";

    return 0;
}