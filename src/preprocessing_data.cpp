#include "../include/preprocessing_data.hpp"
#include <cmath>
#include <stdexcept>

Preprocessing_Algortihm::Preprocessing_Algortihm()
    : standar_deviasi(0.0), nilai_rata_rata(0.0), ukuran_data(0) {}

void Preprocessing_Algortihm::standard_scaling(
    std::vector<std::vector<double>> &x_data) {
  std::vector<double> kolom_data;

  for (const auto &data_kolom : x_data) {
    for (const auto &baris_data : data_kolom) {
      kolom_data.push_back(baris_data);
    }
  }

  ukuran_data = kolom_data.size();

  if (ukuran_data == 0) {
    throw std::invalid_argument("TIDAK BISA DENGAN NOL!");
  }

  for (int i = 0; i < ukuran_data; ++i) {
    nilai_rata_rata += kolom_data[i] / ukuran_data;
  }

  std::cout << "[DEBUG] NILAI_RATA_RATA: " << nilai_rata_rata << "\n";

  for (int i = 0; i < ukuran_data; ++i) {
    double perkalian_ =
        (kolom_data[i] - nilai_rata_rata) * (kolom_data[i] * nilai_rata_rata);
    standar_deviasi = std::sqrt(perkalian_);
  }

  std::cout << "[DEBUG] STANDAR_DEVIASI: " << standar_deviasi << "\n";

  double z_score = 0.0;

  for (int i = 0; i < ukuran_data; ++i) {

    if (standar_deviasi == 0) {
      throw std::invalid_argument("TIDAK BISA DIBAGI DENGAN NOL!");
    }

    z_score = kolom_data[i] - nilai_rata_rata / standar_deviasi;
    kolom_data[i] = z_score;
  }

  x_data.push_back(kolom_data);
}
