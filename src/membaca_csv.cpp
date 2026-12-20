#include "../include/membaca_csv.hpp"
#include <algorithm>
#include <exception>
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <typeinfo>
#include <vector>

Read_Csv_Algorithm::Read_Csv_Algorithm()
    : mendapatkan_baris(), baris(), kolom(), features_1(0.0), features_2(0.0),
      features_3(0.0), features_4(0.0), prediction(0), pengecekan_1(0.0),
      pengecekan_2(0.0), pengecekan_3(0.0), pengecekan_4(0) {}

void Read_Csv_Algorithm::read_csv(std::ifstream &data_csv,
                                  std::vector<std::vector<double>> &x_data,
                                  std::vector<long long> &y_data) {
  if (!std::getline(data_csv, baris)) {
    throw std::invalid_argument("TIDAK BISA MEMBACA FILE CSV!");
  }

  while (std::getline(data_csv, baris)) {
    // LOGIKANYA, GW MAU MELAKUKAN MENDAPATKAN MENTAHAN CSV
    // AGAR BISA DIPAKAI PADA KOLOM UNTUK PEMISAHAN.
    // GW MENGAMBIL DATA CSV DENGAN BARIS.
    // BARIS INI AKAN DI MASUKKKAN TIPE DATA STRINGSTREAM
    // TERUTAMA VARIABEL mendapatkan_mentahan_csv.
    std::stringstream mendapatkan_mentahan_csv(baris);

    mendapatkan_baris.clear();

    while (std::getline(mendapatkan_mentahan_csv, kolom, ',')) {
      mendapatkan_baris.push_back(kolom);
    }

    try {
      // KONVERSI BERDASARKAN KOLOM!
      // FEATURES_1 HINGGA FEATURES_3 ITU KONVERSI
      // DENGAN BILANGAN DOUBLE.
      features_1 = std::stod(mendapatkan_baris[0]);
      features_2 = std::stod(mendapatkan_baris[1]);
      features_3 = std::stod(mendapatkan_baris[2]);
      features_4 = std::stod(mendapatkan_baris[3]);

      // SEDANGKAN PADA PREDICTION CUKUP
      // MENGGUNAKAN KONVERSI DENGAN TIPE LONG LONG.
      prediction = std::stoll(mendapatkan_baris[4]);
    } catch (std::exception &e) {
      std::cout << "TERDAPAT ERROR DI: " << baris << e.what() << "\n";
    }

    x_data.push_back({features_1, features_2, features_3, features_4});
    y_data.push_back(prediction);
  }
}

void Read_Csv_Algorithm::pengecekan_tipe_data(
    std::vector<std::vector<double>> &x_data, std::vector<long long> &y_data) {
  std::cout << "INFO TIPE DATA: \n";

  std::cout << "KOLOM FEATURES_1 TIPE DATA: " << typeid(x_data[0][0]).name()
            << "\n";

  std::cout << "KOLOM FEATURES_2 TIPE DATA: " << typeid(x_data[0][1]).name()
            << "\n";

  std::cout << "KOLOM FEATURES_3 TIPE DATA: " << typeid(x_data[0][2]).name()
            << "\n";

  std::cout << "KOLOM FEATURES_4 TIPE DATA: " << typeid(x_data[0][3]).name()
            << "\n";

  std::cout << "KOLOM PREDICTION TIPE DATA: " << typeid(y_data[0]).name()
            << "\n";

  std::cout << "PENGECEKAN TIPE DATA SELESAI\n";
}

void Read_Csv_Algorithm::hasil_read_csv(
    std::vector<std::vector<double>> &x_data, std::vector<long long> &y_data,
    int &jumlah_sample, bool &pemilihan_mode) {

  // JIKA PEMILIHANNNYA TRUE MAKA
  // AKAN MEMILIH MODE SELURUH UKURAN
  // DATA YANG ADA!
  //
  // KALAU FALSE MAKA AKAN BISA MEMILIH
  // JUMLAH SAMPLE!
  if (pemilihan_mode == true) {

    int ukuran_data = 0;

    for (const auto &baris_data : x_data) {
      ukuran_data = baris_data.size();
    }

    if (ukuran_data == 0 || ukuran_data < 0) {
      throw std::invalid_argument("TIDAK BOLEH NEGATIF DAN TIDAK KE ISI!");
    }

    std::cout << "JUMLAH UKURAN FILE CSV: " << ukuran_data << "\n";

    for (int i = 0; i < x_data.size(); ++i) {
      std::cout << "+-----+-----+-----+-----+\n";
      for (int j = 0; j < x_data[i].size(); ++j) {

        std::cout << x_data[i][0] << "|";
        std::cout << x_data[i][1] << "|";
        std::cout << x_data[i][2] << "|";
        std::cout << x_data[i][3] << "|";

        std::cout << y_data[i] << " ";

        if (j < jumlah_sample) {
          std::cout << "+-----+-----+-----+-----+\n";
        }
      }

      // std::cout << "\n";
      // std::cout << "\n";
      // std::cout << "\n";
      // std::cout << "\n";
    }

    // std::cout << "\n";
    // std::cout << "\n";
    // std::cout << "\n";
    //  JAGA-JAGA SAJA
    //  std::cout << "\n";
  } else {
    if (jumlah_sample == 0 || jumlah_sample < 0) {
      throw std::invalid_argument("TIDAK BOLEH NEGATIF DAN TIDAK KE ISI!");
    }

    for (int i = 0; i < jumlah_sample; ++i) {
      std::cout << "+-----+-----+-----+-----+\n";

      for (int j = 0; j < jumlah_sample; ++j) {

        std::cout << x_data[i][0] << "|";
        std::cout << x_data[i][1] << "|";
        std::cout << x_data[i][2] << "|";
        std::cout << x_data[i][3] << "|";

        std::cout << y_data[i] << "|";

        if (j < jumlah_sample) {
          std::cout << "\n";
        }
      }

      std::cout << "+-----+-----+-----+-----+\n";

      // std::cout << "\n";
      // std::cout << "\n";
      // std::cout << "\n";
      // std::cout << "\n";
    }

    // std::cout << "\n";
    // std::cout << "\n";
    // std::cout << "\n";
  }
}
