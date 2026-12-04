#include <iostream>
#include <string>

int main(){
    std::string namaBarang;
    int harga = 0;
    int jumlah = 0;

    std::cout << "Nama barang (satu kata): ";
    std::cin >> namaBarang;

    std::cout << "Harga satuan: ";
    std::cin >> harga;

    std::cout << "Jumlah beli: ";
    std::cin >> jumlah;

    int total = harga * jumlah;
    std::cout << "\nTotal belanja " << namaBarang << ": Rp" << total << "\n";

    return 0;
}