#include <iostream>
using namespace std;

int main() {
    string username, password;
    int kesempatan = 3;
    bool loginBerhasil = false;

    // LOGIN
    while (kesempatan > 0) {
        cout << "===== LOGIN =====" << endl;
        cout << "Username : ";
        cin >> username;

        cout << "Password : ";
        cin >> password;

        if (username == "admin" && password == "123") {
            loginBerhasil = true;
            cout << "\nLogin berhasil!\n" << endl;
            break;
        } else {
            kesempatan--;

            cout << "Login gagal!" << endl;

            if (kesempatan > 0) {
                cout << "Sisa kesempatan : "
                     << kesempatan << endl << endl;
            }
        }
    }

    // Jika login gagal 3x
    if (!loginBerhasil) {
        cout << "\nAkun terkunci!" << endl;
        return 0;
    }

    // PROGRAM BMI
    float berat, tinggi, bmi;

    cout << "===== CEK BMI =====" << endl;

    cout << "Masukkan berat badan (kg) : ";
    cin >> berat;

    // Validasi input angka berat
    if (cin.fail()) {
        cout << "Input berat badan harus berupa angka!" << endl;
        return 0;
    }

    cout << "Masukkan tinggi badan (m) : ";
    cin >> tinggi;

    // Validasi input angka tinggi
    if (cin.fail()) {
        cout << "Input tinggi badan harus berupa angka!" << endl;
        return 0;
    }

    // Validasi range realistis
    if (berat < 1 || berat > 300 ||
        tinggi < 0.5 || tinggi > 2.5) {

        cout << "Input tidak valid!" << endl;
        return 0;
    }

    // Hitung BMI
    bmi = berat / (tinggi * tinggi);

    cout << "\nBMI Anda = " << bmi << endl;

    // Kategori BMI
    if (bmi < 18.5) {
        cout << "Kategori : Kurus" << endl;
    }
    else if (bmi < 25) {
        cout << "Kategori : Normal" << endl;
    }
    else if (bmi < 30) {
        cout << "Kategori : Gemuk" << endl;
    }
    else {
        cout << "Kategori : Obesitas" << endl;
    }

    return 0;
}
