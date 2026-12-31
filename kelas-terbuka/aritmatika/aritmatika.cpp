#include <iostream>

using namespace std;

int main(){

    float a = 6;
    float b = 4;

    int hasil;
    // operatornya +, -, *, /, %

    // penjumlahan
    hasil = a + b;
    cout << a << " + " << b << " = " << hasil << endl;

    // pengurangan
    hasil = a - b;
    cout << a << " - " << b << " = " << hasil << endl;

    // perkalian
    hasil = a * b;
    cout << a << " * " << b << " = " << hasil << endl;
    
    // pembagian
    hasil = a / b;
    cout << a << " / " << b << " = " << hasil << endl;
    
    // // modulus
    // hasil = a % b;
    // cout << a << " % " << b << " = " << hasil << endl;

    // uruta eksekusi

    hasil = a + b +a;
    cout << hasil << endl;

    cin.get();
    return 0;
}