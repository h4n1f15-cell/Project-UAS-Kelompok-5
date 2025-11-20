
#include <iostream>
using namespace std;

string film[4] = {                   
    "Avengers: Endgame",
    "Spider-Man: No Way Home",
    "The Batman",
    "Fast & Furious 9"
};

string studio[3] = {                   
    "Reguler", "3D", "IMAX"
};

int hargaStudio[3] = {                 
    35000, 50000, 75000
};


void tampilFilm() {                    
    cout << "\n=== PILIH FILM ===" << endl;
    for (int i = 0; i < 4; i++) {     
        cout << i + 1 << ". " << film[i] << endl;
    }
}


void tampilStudio() {                 
    cout << "\n=== PILIH JENIS STUDIO ===" << endl;
    for (int i = 0; i < 3; i++) {      
        cout << i + 1 << ". " << studio[i]
             << " (Rp " << hargaStudio[i] << ")" << endl;
    }
}

int hitungTotal(int harga, int jumlah) {  
    int total = harga * jumlah;           
    if (jumlah >= 5) {
        total -= total * 10 / 100;         
    }
    return total;                         
}

void cetakStruk(string filmDipilih, string studioDipilih, int harga, int jumlah) {
    int total = hitungTotal(harga, jumlah);  

    cout << "\n==========================================" << endl;
    cout << "                STRUK PEMBELIAN           " << endl;
    cout << "==========================================" << endl;
    cout << "Film       : " << filmDipilih << endl;
    cout << "Studio     : " << studioDipilih << endl;
    cout << "Harga      : Rp " << harga << endl;
    cout << "Jumlah     : " << jumlah << endl;
    cout << "Total Bayar: Rp " << total << endl;
    cout << "==========================================" << endl;
}

int main() {
    int pilihanFilm, pilihanStudio, jumlahTiket;
    char ulang;

    do {                                 
        system("cls");

        cout << "==========================================" << endl;
        cout << "       SISTEM PEMESANAN TIKET BIOSKOP     " << endl;
        cout << "==========================================" << endl;

        tampilFilm();

        cout << "\nMasukkan pilihan film (1-4): ";
        cin >> pilihanFilm;

        if (pilihanFilm < 1 || pilihanFilm > 4) {
            cout << "Pilihan tidak valid!" << endl;
            cout << "Harap memesan kembali" << endl;
            continue;                     
        }

        tampilStudio();

        cout << "\nMasukkan pilihan studio (1-3): ";
        cin >> pilihanStudio;

        if (pilihanStudio < 1 || pilihanStudio > 3) {
            cout << "Pilihan tidak valid!" << endl;
            cout << "Harap memesan kembali" << endl;
            continue;
        }

        cout << "\nMasukkan jumlah tiket: ";
        cin >> jumlahTiket;

        if (jumlahTiket <= 0) {
            cout << "Jumlah tiket tidak valid!" << endl;
            cout <<"Harap memesan kembali" << endl;
            continue;
        }

        cetakStruk(
            film[pilihanFilm - 1],        
            studio[pilihanStudio - 1],     
            hargaStudio[pilihanStudio - 1],
            jumlahTiket
        );

        cout << "\nIngin memesan lagi? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y'); 
    cout << "\nTerima kasih!" << endl;

    return 0;
}
