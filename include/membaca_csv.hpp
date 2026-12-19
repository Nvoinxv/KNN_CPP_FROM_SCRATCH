// BERISI HEADER
// BELUM MENGISI LOGIKA
// KARENA BIAR MUDAH DAN TIDAK
// TERCAMPUR SAJA.

#ifndef READ_CSV
#define READ_CSV

#include <fstream>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <typeinfo>
#include <vector>

class Read_Csv_Algorithm {
private:
  // ISI VARIABEL YANG PRIVATE
  // AGAR TIDAK KE CAMPUR ADUK DENGAN LOGIC
  // ATAU RIBET-RIBET MEMBUAT VARIABEL.
  std::vector<std::string> mendapatkan_baris;

  std::string baris;
  std::string kolom;

  std::stringstream mendapatkan_mentahan_csv;

  double features_1 = 0.0;
  double features_2 = 0.0;
  double features_3 = 0.0;

  long long prediction = 0;

  double pengecekan_1 = 0.0;
  double pengecekan_2 = 0.0;
  double pengecekan_3 = 0.0;

  long long pengecekan_4 = 0;

public:
  // MEMBUAT DEKLARASI AGAR BISA MENGAKSES DAN
  // MELAKUKAN IMPLEMENTASI LOGIC DI FILE ATAU FOLDER
  // BAGIAN SRC.
  Read_Csv_Algorithm();

  void read_csv(std::ifstream &data_csv,
                std::vector<std::vector<double>> &x_data,
                std::vector<long long> &y_data);

  // MENAMPILKAN HASIL READ_CSV
  // HINGGA MENGECEK TIPE DATA AGAR
  // BENAR-BENAR SESUAI!
  void pengecekan_tipe_data(std::vector<std::vector<double>> &x_data,
                            std::vector<long long> &y_data);

  void hasil_read_csv(std::vector<std::vector<double>> &x_data,
                      std::vector<long long> &y_data, int &jumlah_sample,
                      bool &pemilihan_mode);
};

#endif // !READ_CSV
