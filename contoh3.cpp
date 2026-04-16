#include <iostream>
using namespace std;

class MahasiswaMFM {
    public:
        char NPMMFM[9];
        char namaMFM[30];
        float ipkMFM;
};

int main() {
    MahasiswaMFM mhsMFM;

    cout << "Nomor Pokok Mahasiswa    = "; cin >> mhsMFM.NPMMFM;
    cout << "Nama Mahasiswa           = "; cin >> mhsMFM.namaMFM;
    cout << "Indek Prestasi Komulatif = "; cin >> mhsMFM.ipkMFM;
    
    cout << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << "                Data Anda" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    
    cout << "Nomor Pokok Mahasiswa    = " << mhsMFM.NPMMFM << endl;
    cout << "Nama Mahasiswa           = " << mhsMFM.namaMFM << endl;
    cout << "Indek Prestasi Komulatif = " << mhsMFM.ipkMFM << endl;

    cin.get();
 }