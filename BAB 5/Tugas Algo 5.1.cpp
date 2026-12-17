#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama, nim;
    int nilai;

    cout << "Nama : ";
    getline(cin, nama);
    cout << "NIM: ";
    getline(cin, nim);
    cout << "Masukkan nilai (0-100): ";
    cin >> nilai;

    if (nilai < 0 || nilai > 100) {
        cout << "Nilai tidak valid" << endl;
        return 0;
    }

    switch (nilai / 10) {
        case 10:
        case 9:
            cout << "Grade A" << endl;   // 90 - 100
            break;
        case 8:
            cout << "Grade B" << endl;   // 80 - 89
            break;
        case 7:
            cout << "Grade C" << endl;   // 70 - 79
            break;
        case 6:
            cout << "Grade D" << endl;   // 60 - 69
            break;
        default:
            cout << "Grade E" << endl;   // 0 - 59
    }

    return 0;
}
