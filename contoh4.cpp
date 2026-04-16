//Contoh Stack menggunakan Array - Versi MFM

#include <iostream>
#include <string.h>
using namespace std;

//Deklarasi struktur data nilai MK
typedef struct {
    string npmMFM;
    string nama_mhsMFM;
    double nilaiMFM;
} NilaiMKMFM;

typedef struct {
    int topMFM;
    NilaiMKMFM DatMFM[10];
} stackMFM;

//deklarasi fungsi membuat stack kosong
void buatSTkosongMFM(stackMFM *SMFM) {
    (*SMFM).topMFM = -1;
}

bool isKosongMFM(stackMFM SMFM) {
    bool hasilMFM = false;
    
    if(SMFM.topMFM == -1) {
        hasilMFM = true;
    }
    return hasilMFM;
}

//deklarasi fungsi nilai true apabila stack Penuh
bool isPenuhMFM(stackMFM SMFM) {
    bool hasilMFM = false;
    
    if(SMFM.topMFM == 9) {
        hasilMFM = true;
    }
    return hasilMFM;
}

//deklarasi fungsi memasukkan elemen ke dalam stack
void pushMFM(string npmMFM, string nama_mhsMFM, double nilaiMFM, stackMFM *SMFM) {
    if(isPenuhMFM(*SMFM) == 1) {
        cout << "Stack Penuh" << endl;
    }
    else {
        if(isKosongMFM(*SMFM) == 1) {
            (*SMFM).topMFM = 0;
            (*SMFM).DatMFM[0].npmMFM = npmMFM;
            (*SMFM).DatMFM[0].nama_mhsMFM = nama_mhsMFM;
            (*SMFM).DatMFM[0].nilaiMFM = nilaiMFM;
        }
        else {
            (*SMFM).topMFM = (*SMFM).topMFM + 1;
            (*SMFM).DatMFM[(*SMFM).topMFM].npmMFM = npmMFM;
            (*SMFM).DatMFM[(*SMFM).topMFM].nama_mhsMFM = nama_mhsMFM;
            (*SMFM).DatMFM[(*SMFM).topMFM].nilaiMFM = nilaiMFM;
        }
    }
}

void PopMFM(stackMFM *SMFM) {
    if((*SMFM).topMFM == 0) {
        //jika berisi satu elemen
        (*SMFM).topMFM = -1;
    }
    else {
        if((*SMFM).topMFM != -1) {
            //jika stack tidak kosong
            (*SMFM).topMFM = (*SMFM).topMFM - 1;
        }
    }
}

void CetakStackMFM(stackMFM SMFM)
{
    if(SMFM.topMFM != -1)
    {
        cout << " MENAMPILKAN STACK " << endl;
        int iMFM;
        for(iMFM=SMFM.topMFM; iMFM>=0; iMFM--)
        {
            cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
            cout << "Elemen ke              : " << iMFM << endl;
            cout << "Nomor Pokok Mahasiswa  : " << SMFM.DatMFM[iMFM].npmMFM << endl;
            cout << "Nama Mahasiswa         : " << SMFM.DatMFM[iMFM].nama_mhsMFM << endl;
            cout << "Nilai Mahasiswa        : " << SMFM.DatMFM[iMFM].nilaiMFM << endl;
            cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        }
    }
    else
    {
        cout << "Stack Kosong " << endl;
    }
}

int main() {
    stackMFM SMFM;
    
    buatSTkosongMFM(&SMFM);
    CetakStackMFM(SMFM);
    cout << endl;
    cout << endl;
    
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    pushMFM("4523210666", "Budi", 88.75, &SMFM);
    pushMFM("4523210777", "Susi", 78.85, &SMFM);
    pushMFM("4523210888", "Sari", 98.65, &SMFM);
    pushMFM("4523210999", "Bimo", 68.55, &SMFM);
    CetakStackMFM(SMFM);
    
    cout << "===============================" << endl;
    cout << endl;
    PopMFM(&SMFM);
    CetakStackMFM(SMFM);
    cout << endl;
    PopMFM(&SMFM);
    CetakStackMFM(SMFM);
    cout << "===============================" << endl;
    
    return 0;
}