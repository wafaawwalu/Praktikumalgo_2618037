#include <iostream>
using namespace std;

int main() {
    int level = 1;
    int jawaban, hasil;
    bool gameOver = false;

    cout << "===== 2618037 || Muhammad Wafa Al Awwalu =====" << endl << endl;
    cout << "=====   PROGRAM GAME MATEMATIKA =====" << endl << endl;

    do {
        hasil = level + (level * 5);

        cout << "Level " << level << endl;
        cout << "Berapa hasil dari " << level << " + " << level * 5 << " ? ";
        cin >> jawaban;

        if (jawaban == hasil) {
            cout << "Benar! Naik level!" << endl;
            level++;
            if (level <= 5) cout << endl;
        } else {
            cout << "Game Over" << endl;
            gameOver = true;
        }
    } while (!gameOver && level <= 5);

    if (!gameOver) {
        cout << "Selamat! Kamu menyelesaikan semua level!" << endl;
    }

    return 0;
}
