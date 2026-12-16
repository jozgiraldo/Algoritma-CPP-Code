#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Masukkan banyak data: ";
    cin >> n;

	// Validasi banyak data
	if (cin.fail()) {
	    cout << "Input invalid, masukkan angka." << endl;
	    return 0;
	}
	
	if (n <= 0) {
	    cout << "Nomor invalid, banyak data harus lebih dari 0." << endl;
	    return 0;
	}

    int data[n];

    // Input data
    for (int i = 0; i < n; i++) {
        cout << "Masukkan data ke-" << i + 1 << ": ";
        cin >> data[i];

        if (cin.fail()) {
            cout << "Input invalid, masukkan angka yang benar." << endl;
            return 0;
        }
    }

    // Menampilkan data awal
    cout << "\nData sebelum diurutkan: ";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    // Memeriksa apakah data sudah terurut
    bool Terurut = true;

    for (int i = 1; i < n; i++) {
        if (data[i] < data[i - 1]) {
            Terurut = false;
            break;
        }
    }

    if (Terurut) {
        cout << "\nNomor sudah terurut" << endl;
        return 0;
    } else {
        cout << "\nNomor belum terurut" << endl;
    }

    // Proses Insertion Sort
    for (int i = 1; i < n; i++) {
        int key = data[i];
        int j = i - 1;

        while (j >= 0 && data[j] > key) {
            data[j + 1] = data[j];
            j--;
        }

        data[j + 1] = key;
    }

    // Menampilkan hasil pengurutan
    cout << "\nData setelah diurutkan: ";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << "\nPengurutan selesai" << endl;

    return 0;
}

