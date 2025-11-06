#include <iostream>
#include <string.h>
using namespace std;


//deklrasi dulu structurnya
struct Mahasiswa{
  string nama;
  string nim;
  string fakultas;
  string jurusan;
  string hobi[3];
}Mhs1, Mhs2;





//jika sudah di deklarasi tahap selanjutnya di olah




int main() {
   //cara kedua lumayan simple
    Mhs1 = {"PALAGUNA", "241011400443", "ILMU KOMPUTER", "TEKNIK INFORMATIKA",{"MANCING", "SEPAK BOLA", "FUTSAL"}};
    cout << "NAMA MAHASISWA 1 : " << Mhs1.nama << endl;
    cout << "NIM MAHASISWA 1 : " << Mhs1.nim << endl;
    cout << "FAKULTAS MAHASISWA 1 : " << Mhs1.fakultas << endl;
    cout << "JURUSAN MAHASISWA 1 : " << Mhs1.jurusan << endl;
    cout << "HOBI 1 MAHASISWA 1 : " << Mhs1.hobi[0] << endl ;
    cout << "HOBI 2 MAHASISWA 1 : " << Mhs1.hobi[1] << endl ;
    cout << "HOBI 3 MAHASISWA 1 : " << Mhs1.hobi[2] << endl << endl;

    Mhs2 = {"AGUN", "241011400444", "ILMU KOMPUTER", "SISTEM INFORMASI", {"BELAJAR", "MAIN GAME", "NGODING"}};
    cout << "NAMA MAHASISWA 2 : " << Mhs2.nama << endl;
    cout << "NIM MAHASISWA 2 : " << Mhs2.nim << endl;
    cout << "FAKULTAS MAHASISWA 2 : " << Mhs2.fakultas << endl;
    cout << "JURUSAN MAHASISWA 2 : " << Mhs2.jurusan << endl;
    cout << "HOBI 1 MAHASISWA 2 : " << Mhs2.hobi[0] << endl ;
    cout << "HOBI 2 MAHASISWA 2 : " << Mhs2.hobi[1] << endl ;
    cout << "HOBI 3 MAHASISWA 2 : " << Mhs2.hobi[2] << endl << endl;

    return 0;
}