#include <iostream>
#include <string>
#include <limits>
using namespace std;

// SIMULASI PENDAFTARAN MEMBER DI TOKO BUKU //

struct store {
    string namaMember;
    int nomerMember;
    string tanggalLahir;
};

int main() {
    const int JUMLAH_MEMBER = 3;
    store data[JUMLAH_MEMBER];

    cout << "======================" << endl;
    cout << "WELCOME TO BOOK_STORE" << endl;
    cout << "======================" << endl;

    int kodeToko;
    const int kodeToko1 = 536;
    const int kodeToko2 = 983;
    const int kodeToko3 = 384;
    bool valid = false;

    while (!valid) {
        cout << "MASUKAN KODE TOKO YANG INGIN ANDA DAFTARKAN :" << endl;
        cin >> kodeToko;

        // tangani input non-angka
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Input harus berupa angka!" << endl;
            continue;
        }

        if (kodeToko == kodeToko1) {
            cout << "anda masuk toko 1" << endl;
            valid = true;
        } else if (kodeToko == kodeToko2) {
            cout << "anda masuk toko 2" << endl;
            valid = true;
        } else if (kodeToko == kodeToko3) {
            cout << "anda masuk toko 3" << endl;
            valid = true;
        } else {
            cout << "Kode yang anda Masukan Tidak Valid!" << endl;
        }
    }

    // bersihkan sisa Enter sebelum getline
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < JUMLAH_MEMBER; i++) {
        cout << "\nMember ke-" << i + 1 << endl;

        cout << "MASUKAN NAMA ANDA :" << endl;
        getline(cin, data[i].namaMember);

        cout << "MASUKAN NO MEMBER BARU ANDA :" << endl;
        cin >> data[i].nomerMember;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "MASUKAN TANGGAL LAHIR ANDA :" << endl;
        getline(cin, data[i].tanggalLahir);

        cout << "==========" << endl;
        cout << "DATA ANDA :" << endl;
        cout << "==========" << endl;
        cout << "Nama Anda Adalah : " << data[i].namaMember << endl;
        cout << "No Member anda : " << data[i].nomerMember << endl;
        cout << "Tanggal lahir anda : " << data[i].tanggalLahir << endl;
    }

    return 0;
}