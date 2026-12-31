#include <iostream>

using namespace std;

int main()
{
    float a,b,hasil;
    char aritmatika;

    cout << "Selamat datang di program kalkulator \n \n";

    // memasukkan input dari user
    cout << "Masukan nilai pertama: ";
    cin >> a;
    cout << "Pilih operator +, -, *, / : ";
    cin >> aritmatika;
    cout << "Masukan nilai kedua: ";
    cin >> b;

    cout << "\nHasil perhitungan: ";
    cout << a << aritmatika << b << endl;

    // if (aritmatika == '+'){
    //     hasil = a + b;
    // } else if (aritmatika == '-'){
    //     hasil = a - b;
    // } else if (aritmatika == '/'){
    //     hasil = a / b;
    // } else if (aritmatika == '*'){
    //     hasil = a * b;
    // } else {
    //     cout << "operator anda salah" << endl;
    // }

    switch (aritmatika)
    {
    case '+':
        hasil = a + b;
        break;
    case '-':
        hasil = a - b;
        break;
    case '*':
        hasil = a * b;
        break;
    case '/':
        hasil = a / b;
        break;
    default:
        cout << "operator anda salah" << endl;
        break;
    }

    cout << " = " << hasil << endl;


    return 0;
}
