#include <iostream>
#include <string>
using namespace std;

int main() {
    const int jumlahKelompok = 9;
    const int anggotaPerKelompok = 4;

    // Data anggota setiap kelompok (36 orang total)
    string kelompok[jumlahKelompok][anggotaPerKelompok] = {
        {"Nabila", "Nova", "Devi", "Ersa"},
        {"Endy", "Hanzuel", "Dihan", "Davi"},
        {"Dhani", "Dhika", "Fathan", "Steven"},
        {"Tanto", "Aldo", "Dipa", "Tegar"},
        {"Deru", "Nizam", "Alfath", "Jaya"},
        {"Farel", "Cia", "Ghea", "Rachel"},
        {"Intan", "Dendi", "Nata", "Nafiza"},
        {"Dharma", "Tia", "Ghandi", "Mebat"},
        {"Elan", "Dwi", "Zara", "Irma"}
    };

    string cari;
    bool ditemukan = false;

    cout << "=== CEK KELOMPOK RPL SEMESTER 3 ===\n";
    cout << "Masukkan nama kamu: ";
    getline(cin, cari);

    for (int i = 0; i < jumlahKelompok; i++) {
        for (int j = 0; j < anggotaPerKelompok; j++) {
            if (kelompok[i][j] == cari) {
                cout << "\nKamu tergabung di KELOMPOK " << i + 1 << " bersama: ";
                for (int k = 0; k < anggotaPerKelompok; k++) {
                    cout << kelompok[i][k];
                    if (k < anggotaPerKelompok - 1) cout << ", ";
                }
                cout << "." << endl;
                ditemukan = true;
                break;
            }
        }
        if (ditemukan) break;
    }

    if (!ditemukan) {
        cout << "\nNama \"" << cari << "\" tidak terdaftar dalam kelompok RPL manapun." << endl;
    }

    return 0;
}
