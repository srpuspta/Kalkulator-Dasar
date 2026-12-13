    #include <iostream>
    using namespace std;

    int main () {
        double angka1, angka2, hasil;
        int pilihan, j, valid;
        char simbol;

        do {
            cout << "\n===== KALKULATOR Dasar =====\n";
            cout << "1. Penjumlahan (+) \n";
            cout << "2. Pengurangan (-) \n";
            cout << "3. Perkalian   (*) \n";
            cout << "4. Pembagian   (/) \n";
            cout << "5. Pangkat     (^) \n";
            cout << "0. Keluar \n";
            cout << "============================\n";

            cout << "Pilih menu: ";
            cin >> pilihan;

            if (pilihan == 0) {
                cout << "Terima kasih telah menggunakan kalkulator ini! \n";
            } else if (pilihan >= 1 && pilihan <= 5) {
                cout << "Masukkan angka pertama : ";
                cin >> angka1;
                cout << "Masukkan angka kedua   : ";
                cin >> angka2;

                valid = 1;
                hasil = 0;

                if (pilihan == 1) {
                    simbol = '+';
                    hasil = angka1 + angka2;
                } else if (pilihan == 2) {
                    simbol = '-';
                    hasil = angka1 - angka2;
                } else if (pilihan == 3){
                    simbol = '*';
                    hasil = angka1 * angka2;
                } else if (pilihan == 4) {
                    simbol = '/';
                    if (angka2 == 0) {
                        cout << "Error: pembagian dengan nol tidak diperbolehkan. \n";
                        valid = 0;
                    } else {
                        hasil = angka1 / angka2; }
                } else if (pilihan == 5) {
                    simbol = '^';
                    if (angka2 < 0) {
                        cout << "Error: Pangkat harus bilangan bulat tidak negatif. \n";
                        valid = 0;
                    } else {
                        hasil = 1;
                        j= 0;
                        if (angka2 > 0) {
                            do {
                                hasil = hasil * angka1;
                                j++;
                            } while (j < (int) angka2);
                        }

                        }
                } if (valid == 1) {
                    cout << "Hasil: " << angka1 << " " << simbol << " " << angka2 << " = " << hasil << endl;
                } else {
                    cout << "Menu tidak tersedia. Coba lagi. \n";
                    }
            }


        } while (pilihan !=0);

        return 0;
    }
