#include <iostream>
#include <string>
#include <iomanip>
#include <vector>

using namespace std;

int main() {
    int n;
    string nama_mahasiswa, nim_mahasiswa;
    double nilai_input; 
    
    double total_bobot = 0; 
    double total_sks = 0;   
    double ipk;

    cout << "===========================================" << endl;
    cout << "            PROGRAM HITUNG IPK             " << endl;
    cout << "===========================================" << endl;

    cout << "Masukkan Nama Mahasiswa: ";
    getline(cin, nama_mahasiswa);

    cout << "Masukkan NIM Mahasiswa: ";
    getline(cin, nim_mahasiswa);
    
    cout << "Masukkan jumlah mata kuliah: ";
    cin >> n;
    cin.ignore(); 

    vector<string> arr_nama_matkul(n);
    vector<int> arr_sks(n);
    vector<string> arr_grade(n);
    vector<double> arr_bobot(n);
    vector<double> arr_nilai_asli(n);

    for (int i = 0; i < n; i++) {
        cout << "\n--- Mata Kuliah ke-" << (i+1) << " ---" << endl;
        
        cout << "Nama Mata Kuliah : ";
        getline(cin, arr_nama_matkul[i]);

        do {
            cout << "Jumlah SKS (1-4) : ";
            cin >> arr_sks[i];
            if (arr_sks[i] < 1 || arr_sks[i] > 4) cout << ">> SKS harus 1-4!\n";
        } while (arr_sks[i] < 1 || arr_sks[i] > 4);

        do {
            cout << "Nilai Angka (0-100) : ";
            cin >> nilai_input;
            if (nilai_input < 0 || nilai_input > 100) cout << ">> Nilai harus 0-100!\n";
        } while (nilai_input < 0 || nilai_input > 100);
        
        arr_nilai_asli[i] = nilai_input; 
        cin.ignore(); 

        arr_bobot[i] = nilai_input / 25.0;

        if (nilai_input >= 85) {
            arr_grade[i] = "A";  
        } 
        else if (nilai_input >= 80) arr_grade[i] = "A-";
        else if (nilai_input >= 75) arr_grade[i] = "B+";
        else if (nilai_input >= 70) arr_grade[i] = "B";
        else if (nilai_input >= 65) arr_grade[i] = "B-";
        else if (nilai_input >= 60) arr_grade[i] = "C+";
        else if (nilai_input >= 55) arr_grade[i] = "C";
        else if (nilai_input >= 40) arr_grade[i] = "D";
        else arr_grade[i] = "E";
    }

    for(int i = 0; i < n; i++){
        total_sks += arr_sks[i];
        total_bobot += (arr_sks[i] * arr_bobot[i]);
    }

    if (total_sks > 0) ipk = total_bobot / total_sks;
    else ipk = 0.0;

    cout << "\n\n";
    cout << "==========================================================================" << endl;
    cout << "                         KARTU HASIL STUDI (KHS)                          " << endl;
    cout << "==========================================================================" << endl;
    cout << "Nama: " << nama_mahasiswa << endl;
    cout << "NIM : " << nim_mahasiswa << endl;
    cout << "--------------------------------------------------------------------------" << endl;

    cout << left << setw(20) << "MATA KULIAH" 
        << setw(8)  << "SKS" 
        << setw(10) << "NILAI"      
        << setw(8)  << "HURUF"      
        << setw(8)  << "BOBOT"      
        << "MUTU (SKS x Bobot)" << endl;
    cout << "--------------------------------------------------------------------------" << endl;

    for (int i = 0; i < n; i++) {
        double poin_mutu = arr_sks[i] * arr_bobot[i];
        
        cout << left << setw(20) << arr_nama_matkul[i]
        << setw(8)  << arr_sks[i]
        << setw(10) << arr_nilai_asli[i] 
        << setw(8)  << arr_grade[i] 
        << setw(8)  << fixed << setprecision(2) << arr_bobot[i]
        << poin_mutu << endl;
    }

    cout << "--------------------------------------------------------------------------" << endl;
    
    cout << left << setw(20) << "TOTAL"
    << setw(8) << (int)total_sks 
    << setw(26) << "" 
    << fixed << setprecision(2) << total_bobot << endl;

    cout << "==========================================================================" << endl;
    
    cout << ">> INDEKS PRESTASI KUMULATIF (IPK) : " << total_bobot << " / " << (int)total_sks 
        << " = " << fixed << setprecision(2) << ipk << endl;
        
    cout << "==========================================================================" << endl;

    return 0;
}