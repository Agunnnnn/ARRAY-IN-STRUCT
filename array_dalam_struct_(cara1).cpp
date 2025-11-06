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
  //cara pertama atau ribet
  Mhs1.nama = "Palaguna";
  Mhs1.nim = "241011400443";
  Mhs1.fakultas = "Ilmu Komputer";
  Mhs1.jurusan = "Teknik Informatika";
  Mhs1.hobi[0] = "Mancing";
  Mhs1.hobi[1] = "Sepak Bola";
  Mhs1.hobi[2] = "Futsal";


  Mhs2.nama = "Agun";
  Mhs2.nim = "241011400444";
  Mhs2.fakultas = "Ilmu Komputer";
  Mhs2.jurusan = "Sistem Informasi";
  Mhs2.hobi[0] = "Belajar";
  Mhs2.hobi[1] = "Main Game";
  Mhs2.hobi[2] = "Ngoding";


  cout << "NAMA MAHASISWA 1 : " << Mhs1.nama << endl;
  cout << "NIM MAHASISWA 1 : " << Mhs1.nim << endl;
  cout << "FAKULTAS MAHASISWA 1 : " << Mhs1.fakultas << endl;
  cout << "JURUSAN MAHASISWA 1 : " << Mhs1.jurusan << endl ;
  cout << "HOBI 1 MAHASISWA 1 : " << Mhs1.hobi[0] << endl ;
  cout << "HOBI 2 MAHASISWA 1 : " << Mhs1.hobi[1] << endl ;
  cout << "HOBI 3 MAHASISWA 1 : " << Mhs1.hobi[2] << endl << endl;

  cout << "NAMA MAHASISWA 2 : " << Mhs2.nama << endl;
  cout << "NIM MAHASISWA 2 : " << Mhs2.nim << endl;
  cout << "FAKULTAS MAHASISWA 2 : " << Mhs2.fakultas << endl;
  cout << "JURUSAN MAHASISWA 2 : " << Mhs2.jurusan << endl;
  cout << "HOBI 1 MAHASISWA 2 : " << Mhs2.hobi[0] << endl;
  cout << "HOBI 2 MAHASISWA 2 : " << Mhs2.hobi[1] << endl;
  cout << "HOBI 3 MAHASISWA 2 : " << Mhs2.hobi[2] << endl;


    return 0;
}