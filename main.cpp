#include <iostream>
#include <string>
#include <limits>
using namespace std;

// SIMULASI PENDAFTARAN MEMBER DI TOKO BUKU //


// TIPE DATA STRUCT // 
struct store {
    // nama member
    string namaMember;
    // no member
    int nomerMember;
    // tanggal daftar
    string tanggalLahir;
    // kode toko
    
};

// Function 
int main () {
    
    cout << "=========" << endl;
    cout << "KODE TOKO" << endl;
    cout << "=========" << endl;
    // MASUKAN KODE TOKO
    int kodeToko;
    const int kodeToko1 = 536;
    const int kodeToko2 = 983;
    const int kodeToko3 = 384;
    bool valid = false;

    // gunakan while loop agar bisa digunakan berkali2

    
    while (!valid) {
        // input kode toko
        cout << "MASUKAN KODE TOKO YANG INGIN ANDA DAFTARKAN :" << endl;
        // input kode toko
        cin >> kodeToko;

        // GUNAKAN IF KODISIONAL AGAR TIDAK INFINITY LOOP
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Input Harus Berupa angka!" << endl;
        }
        
    // if else kondisional
    if (kodeToko == kodeToko1) {
        cout << "anda masuk toko 1" << endl;
    } else if (kodeToko == kodeToko2) 
    {
        cout << "anda masuk toko 2" << endl;
    } else if (kodeToko == kodeToko2) 
    {
        cout << "anda masuk toko 2" << endl;
    } else if (kodeToko == kodeToko3) {
        cout << "anda masuk toko 3" << endl;
    } else {
        cout << "Kode yang anda Masukan Tidak Valid!" << endl;
    }
    };

        // BERSIHKAN SISA ENTER 
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        // TIPE DATA ARRAY
        const int JUMLAH_MEMBER = 3;
        store data[JUMLAH_MEMBER];
        cout << "======================" << endl;
        cout << "WELCOME TO BOOK_STORE" << endl;
        cout << "======================" << endl;


    // for looping
    for (int i = 0; i < 3; i++) {

        cout << "\nMember ke-" << i + 1 << endl;
        // INPUT DATA MEMBER 
        cout << "MASUKAN NAMA ANDA :" << endl;
        getline(cin, data[i].namaMember); 
        cout << "MASUKAN NO MEMBER BARU ANDA :" << endl;
        cin >> data[i].nomerMember; 
        cin.ignore();
        cout << "MASUKAN TANGGAL LAHIR ANDA :" << endl;
        getline(cin, data[i].tanggalLahir);
        
        // OUTPUT 
        cout << "==========" << endl;
        cout << "DATA ANDA :" << endl;
        cout << "==========" << endl;
        cout << "Nama Anda Adalah :" << data[i].namaMember << endl;
        cout << "No Member anda :" << data[i].nomerMember << endl;
        cout << "Tanggal lahir anda :" << data[i].tanggalLahir << endl;
}
    return 0;
    
}
