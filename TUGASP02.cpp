#include <iostream>
using namespace std;

struct StackMFM {
    int topMFM;
    int dataMFM[10];
};

void buatKosongMFM(StackMFM &SMFM) {
    SMFM.topMFM = -1; // inisialisasi stack kosong
}

void pushMFM(StackMFM &SMFM, int angkaMFM) {
    if (SMFM.topMFM == 9) { // cek jika penuh
        cout << "Stack Penuh!" << endl;
    } else {
        SMFM.topMFM++;
        SMFM.dataMFM[SMFM.topMFM] = angkaMFM; // tambah data ke stack
    }
}

void popMFM(StackMFM &SMFM) {
    if (SMFM.topMFM == -1) {
        cout << "Stack Kosong, nggak bisa POP!" << endl;
    } else {
        SMFM.topMFM--; // ambil data teratas
    }
}

void tampilkanMFM(StackMFM SMFM) {
    if (SMFM.topMFM == -1) {
        cout << "Stack Kosong" << endl;
    } else {
        for (int iMFM = SMFM.topMFM; iMFM >= 0; iMFM--) { // tampilkan dari atas ke bawah
            cout << SMFM.dataMFM[iMFM] << endl;
        }
    }
    cout << endl;
}

int main() {
    StackMFM SMFM;
    buatKosongMFM(SMFM);

    pushMFM(SMFM, 10);
    pushMFM(SMFM, 20);
    pushMFM(SMFM, 30);
    pushMFM(SMFM, 40);
    pushMFM(SMFM, 50);

    cout << "Isi Stack Sebelum di POP:" << endl;
    tampilkanMFM(SMFM);

    // POP
    popMFM(SMFM);
    popMFM(SMFM);

    cout << "Isi Stack Sesudah di POP:" << endl;
    tampilkanMFM(SMFM);

    return 0;
}