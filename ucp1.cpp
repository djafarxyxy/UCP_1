//===========================SOAL SOURCE CODE==============================
// ---------NARASI SOAL----------
// Bagian Administrasi Akademik Universitas Merdeka membutuhkan sebuah aplikasi berbasis Command Line Interface (CLI) untuk mempermudah pengelolaan dan pencatatan data akademik mahasiswa. 
// Anda diminta untuk merancang program C++ yang dapat menyimpan data tiga orang mahasiswa sekaligus menggunakan konsep array of struct. Struktur data mahasiswa tersebut harus dirancang secara terencana menggunakan nested struct, di mana data identitas mahasiswa (nama dan NIM) mengapit struct Alamat (jalan, kecamatan, kabupaten) serta struct Nilai (tugas, UTS, UAS).
// Program harus mengimplementasikan fungsi dan prosedur secara terpisah untuk menjaga kerapian kode. Buatlah fungsi hitungNilaiAkhir untuk mengkalkulasi nilai akhir berdasarkan proporsi 30% nilai tugas, 30% UTS, dan 40% UAS. Selain itu, buat fungsi tentukanGrade untuk mengonversi nilai akhir tersebut ke dalam huruf mutu (A untuk nilai 80 ke atas, B untuk 70–79, C untuk 60–69, D untuk 50–59, dan E untuk nilai di bawah 50). 
// Buat juga prosedur tampilkanMahasiswa untuk mencetak seluruh rincian identitas, alamat, nilai komponen, nilai akhir dengan format dua angka di belakang koma, hingga grade yang diperoleh setiap mahasiswa.
// Di dalam fungsi utama (main), alur aplikasi harus berjalan secara interaktif berbasis menu menggunakan perulangan do-while dan struktur kontrol switch-case. Terdapat empat pilihan menu utama, yaitu opsi pertama untuk menginputkan data seluruh mahasiswa (lengkap dengan penanganan buffer input saat membaca string bertipe kalimat), opsi kedua untuk menampilkan data seluruh mahasiswa, opsi ketiga untuk mencari dan menampilkan mahasiswa pemilik nilai akhir tertinggi, serta opsi keempat untuk keluar dari program. 
// Sebagai perlindungan sistem, jika pengguna memilih menu tampilkan data atau cari nilai tertinggi sebelum data mengalir masuk, program harus memberikan pesan peringatan bahwa data belum diinput. 
// Berdasarkan seluruh spesifikasi kasus di atas, susunlah kode program C++ yang utuh, rapi, dan siap dijalankan!

//Lengkapi Code dibawah ini


#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Alamat
{
    //[Lengkapi disini]
    string jalan;
    string kecamatan;
    string kabupaten;
};

struct Nilai
{
    float tugas;
    float uts;
    float uas;
};

struct Mahasiswa
{
    string nama;
    string nim;
    Alamat alamat;
    Nilai nilai;
};


float hitungNilaiAkhir(Nilai n)
{
    return (0.3 * n.tugas) + (0.3 * n.uts) + (0.4 * n.uas);
}

char tentukanGrade(float nilaiAkhir)
{
    if (nilaiAkhir >= 80)
        return 'A';
    else if (nilaiAkhir >= 70)
        return 'B';
    else if (nilaiAkhir >= 60)
        return 'C';
    else if (nilaiAkhir >= 50)
        return 'D';
    else
        return 'E';
}

// Prosedur untuk menampilkan data mahasiswa
void tampilkanMahasiswa(Mahasiswa mhs[], int jumlah)
{
    cout << "\n=== DATA SELURUH MAHASISWA ===" << endl;
    for(int i = 0; i < jumlah; i++)
    {
        float na = hitungNilaiAkhir(mhs[i].nilai);
        
        cout << "\n--- Mahasiswa ke-" << (i+1) << " ---" << endl;
        cout << "Nama        : " << mhs[i].nama << endl;
        cout << "NIM         : " << mhs[i].nim << endl;
        cout << "Alamat      : " << endl;
        cout << "  Jalan     : " << mhs[i].alamat.jalan << endl;
        cout << "  Kecamatan : " << mhs[i].alamat.kecamatan << endl;
        cout << "  Kabupaten : " << mhs[i].alamat.kabupaten << endl;
        cout << fixed << setprecision(2);
        cout << "Nilai Tugas : " << mhs[i].nilai.tugas << endl;
        cout << "Nilai UTS   : " << mhs[i].nilai.uts << endl;
        cout << "Nilai UAS   : " << mhs[i].nilai.uas << endl;
        cout << "Nilai Akhir : " << na << endl;
        cout << "Grade       : " << tentukanGrade(na) << endl;
    }
}

int main()
{
    Mahasiswa mhs[3];
    int pilihan;
    bool sudahInput = false;
    
    do
    {
        cout << "\n========================================" << endl;
        cout << "   SISTEM INFORMASI AKADEMIK MAHASISWA  " << endl;
        cout << "     UNIVERSITAS MERDEKA                " << endl;
        cout << "========================================" << endl;
        cout << "1. Input Data Mahasiswa" << endl;
        cout << "2. Tampilkan Semua Data Mahasiswa" << endl;
        cout << "3. Cari Mahasiswa Nilai Tertinggi" << endl;
        cout << "4. Keluar" << endl;
        cout << "========================================" << endl;
        cout << "Pilihan Anda: ";
        cin >> pilihan;
        
        switch(pilihan)
        {
            case 1:
            {
                cout << "\n=== INPUT DATA MAHASISWA ===" << endl;
                for(int i = 0; i < 3; i++)
                {
                    cout << "\n--- Mahasiswa ke-" << (i+1) << " ---" << endl;
                    cin.ignore();
                    cout << "Nama: ";
                    getline(cin, mhs[i].nama);
                    cout << "NIM: ";
                    getline(cin, mhs[i].nim);
                    
                    cout << "Alamat:" << endl;
                    cout << "  Jalan: ";
                    getline(cin, mhs[i].alamat.jalan);
                    cout << "  Kecamatan: ";
                    getline(cin, mhs[i].alamat.kecamatan);
                    cout << "  Kabupaten: ";
                    getline(cin, mhs[i].alamat.kabupaten);
                    
                    cout << "Nilai:" << endl;
                    cout << "  Tugas (0-100): ";
                    cin >> mhs[i].nilai.tugas;
                    cout << "  UTS (0-100): ";
                    cin >> mhs[i].nilai.uts;
                    cout << "  UAS (0-100): ";
                    cin >> mhs[i].nilai.uas;
                }
                sudahInput = true;
                cout << "\nData berhasil disimpan!" << endl;
                break;
            }
            
            case 2:
            {
                if(!sudahInput)
                {
                    cout << "\nBelum ada data! Silakan input data terlebih dahulu." << endl;
                }
                else
                {
                    tampilkanMahasiswa(mhs, 3);
                }
                break;
            }
            
            case 3:
            {
                if(!sudahInput)
                {
                    cout << "\nBelum ada data! Silakan input data terlebih dahulu." << endl;
                }
                else
                {
                    int indexTertinggi = 0;
                    float nilaiTertinggi = hitungNilaiAkhir(mhs[0].nilai);
                    
                    for(int i = 1; i < 3; i++)
                    {
                        float nilaiSekarang = hitungNilaiAkhir(mhs[i].nilai);
                        if(nilaiSekarang > nilaiTertinggi)
                        {
                            nilaiTertinggi = nilaiSekarang;
                            indexTertinggi = i;
                        }
                    }
                    
                    cout << "\n=== MAHASISWA DENGAN NILAI TERTINGGI ===" << endl;
                    cout << "Nama        : " << mhs[indexTertinggi].nama << endl;
                    cout << "NIM         : " << mhs[indexTertinggi].nim << endl;
                    cout << fixed << setprecision(2);
                    cout << "Nilai Akhir : " << nilaiTertinggi << endl;
                    cout << "Grade       : " << tentukanGrade(nilaiTertinggi) << endl;
                }
                break;
            }
            
            case 4:
            {
                cout << "\nTerima kasih telah menggunakan sistem!" << endl;
                cout << "Program selesai." << endl;
                break;
            }
            
            default:
            {
                cout << "\nPilihan tidak valid! Silakan pilih 1-4." << endl;
                break;
            }
        }
        
    } while(pilihan != 4);
    
    return 0;
}
