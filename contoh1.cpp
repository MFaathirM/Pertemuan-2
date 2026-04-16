#include <iostream>
#include <string>
using namespace std;

typedef int MFMangka;
typedef float MFMpecahan;
typedef char MFMhuruf[30];
int main(){
    MFMangka umur;
    MFMpecahan pecah;
    MFMhuruf nama;
    MFMhuruf karakter;
    cout<<"masukkan umur anda          : ";cin>>umur;
    cout<<"Umur anda adalah "<<umur<<endl;
    cout<<endl;
    cout<<"masukkan bilangan pecahan : ";cin>>pecah;
    cout<<"Bilangan pecahan "<<pecah<<endl;
    cout<<endl;
    cout<<"masukkan nama              : ";cin>>nama;
    cout<<"Nama anda "<<nama<<endl;
    cout<<endl;
    cout<<"masukkan satu huruf        : ";cin>>karakter;
    cout<<"Huruf anda "<<karakter<<endl;
cin.get();  }