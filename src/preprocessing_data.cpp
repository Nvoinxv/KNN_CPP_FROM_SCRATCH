#include "../include/preprocessing_data.hpp"
#include <cmath>
#include <stdexcept>

Preprocessing_Algortihm::Preprocessing_Algortihm()
    : standar_deviasi(0.0), nilai_rata_rata(0.0), ukuran_data(0) {}

void Preprocessing_Algortihm::standard_scaling(
    std::vector<std::vector<double>> &x_data) {
  std::vector<double> kolom_data;

  for (const auto &data_kolom : x_data) {
    ukuran_data += data_kolom.size();
  }

  if (ukuran_data == 0) {
    throw std::invalid_argument("TIDAK BISA DENGAN NOL!");
  }

  double jumlah_sum_rata_rata = 0.0;

  for (auto baris_data : x_data) {
    for (double kolom_data : baris_data) {
      jumlah_sum_rata_rata += kolom_data;
    }
  }

  nilai_rata_rata = jumlah_sum_rata_rata / ukuran_data;

  std::cout << "[DEBUG] NILAI_RATA_RATA: " << nilai_rata_rata << "\n";

  double pertambahan_ = 0.0;

  for (auto baris_data : x_data) {
    for (auto nilai_data : baris_data) {
      double pengurangan_ = nilai_data - nilai_rata_rata;
      pertambahan_ += pengurangan_ * pengurangan_;
    }
  }

  standar_deviasi = std::sqrt(pertambahan_ / ukuran_data);

  std::cout << "[DEBUG] STANDAR_DEVIASI: " << standar_deviasi << "\n";

  double z_score = 0.0;

  if (standar_deviasi == 0.0) {
    throw std::invalid_argument("TIDAK BISA DIBAGI DENGAN NOL!");
  }

  for (auto &baris_data : x_data) {
    for (double &nilai : baris_data) {

      nilai = (nilai - nilai_rata_rata) / standar_deviasi;
    }
  }
}

void Preprocessing_Algortihm::tabel_standard_scaling(
    std::vector<std::vector<double>> &x_data) {
  for (int i = 0; i < x_data.size(); ++i) {
    std::cout << "+-----+-----+-----+\n";

    for (int j = 0; j < x_data[i].size(); ++j) {
      std::cout << x_data[i][0] << "|";
      std::cout << x_data[i][1] << "|";
      std::cout << x_data[i][2] << "|";
      std::cout << x_data[i][3] << "|";

      if (j < x_data[i].size()) {
        std::cout << "+-----+-----+-----+\n";
      }
    }
  }
}
