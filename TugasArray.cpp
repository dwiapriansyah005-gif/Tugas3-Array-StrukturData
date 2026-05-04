#include <iostream>
#include <iomanip>
using namespace std;

int main(){
const int MAX = 100;

    char jenis [MAX];
    int harga [MAX];
    int banyak [MAX];
    int jumlah [MAX];

    int n;
    int total = 0;

    cout << "GEROBAK FRIED CHICKEN\n";
    cout << "-------------------------\n";
    cout << "Kode Jenis Harga\n";
    cout << "D Dada  Rp. 2500\n";
    cout << "P Paha  Rp. 2000\n";
    cout << "S Sayap Rp. 1500\n";
    cout <<"-------------------------\n\n";

    cout << "Banyak Jenis : ";
    cin >> n;

    for (int i = 0; i<n; i++){
        cout << "\nJenis Ke-" <<i + 1 <<endl;
        cout << "Jenis Potong [D/P/S] : ";
        cin >> jenis[i];

        cout << "Banyak Potongan : ";
        cin >> banyak[i];

        if (jenis[i] == 'D' || jenis [i] == 'd'){
            harga [i] = 2500;
        } else if (jenis[i] == 'P' || jenis [i] == 'p'){
            harga [i] = 2000;
        } else if (jenis[i] == 'S' || jenis [i] == 's'){
            harga [i] = 1500;
        } else {
            harga [i] = 0;
        }

        jumlah[i] = harga[i] * banyak[i];
        total += jumlah[i];
}

    double pajak = total * 0.10;
    double totalBayar = total + pajak;

    cout << "\n\nGEROBAK FRIED CHICKEN\n";
    cout << "-------------------------------------\n";
    cout << "No  Jenis   Harga   Banyak  Jumlah\n";
    cout << "    Potong  Satuan  Beli    Harga\n";
    cout << "-------------------------------------\n";

    for (int i = 0; i < n; i++){
        cout << setw(2) << i + 1 << "   "
             << jenis[i] << "   "
             << setw(8) << harga[i] << "   "
             << setw(3) << banyak[i] << "   "
             << "Rp " << jumlah[i] << endl;
    }

    cout << "-------------------------------------\n";
    cout << "Jumlah Bayar : Rp " << total << endl ;
    cout << "Pajak 10% : Rp " << pajak << endl ;
    cout << "Total Bayar : Rp " << totalBayar << endl ;

    return 0;
}