#include <iostream>
#include <string>
using namespace std;

int main() {
    string kelompok1[3] = {"Nabila", "Rahma", "Dian"};
    string kelompok2[3] = {"Rima", "Ayu", "Zaki"};
    string cari;
    bool ditemukan = false;

    cout << "=== CEK KELOMPOK RPL SEMESTER 3 ===\n";
    cout << "Masukkan nama kamu: ";
    getline(cin, cari);

    for (int i = 0; i < 3; i++) {
        if (kelompok1[i] == cari) {
            cout << "Kamu tergabung di KELOMPOK 1 bersama: Nabila, Rahma, dan Dian." << endl;
            ditemukan = true;
            break;
        } else if (kelompok2[i] == cari) {
            cout << "Kamu tergabung di KELOMPOK 2 bersama: Rima, Ayu, dan Zaki." << endl;
            ditemukan = true;
            break;
        }
    }

    if (!ditemukan) {
        cout << "Nama \"" << cari << "\" tidak terdaftar dalam kelompok RPL manapun." << endl;
    }
    return 0;
}
