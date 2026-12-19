#include "utils.hpp"
#include <iostream>
#include <stdexcept>
#include <vector>

utils_algorithm::utils_algorithm()
    : hasil_konversi_2d_to_1d_double(0.0),
      hasil_konversi_1d_to_skalar_double(0.0),
      hasil_konversi_2d_to_1d_long(0.0), hasil_konversi_1d_to_skalar_long(0.0) {

}

// KITA BUAT VERSI UNTUK IMPLEMENTASI LOGIKA
// TERUTAMA DOUBLE TIPE DATA.
std::vector<double> utils_algorithm::Konversi_2d_to_1d_double(
    const std::vector<std::vector<double>> &x_data_2d) {
  std::vector<double> hasil_1d;

  for (const auto &baris_data : x_data_2d) {
    for (const auto &kolom_data : baris_data) {
      hasil_1d.push_back(kolom_data);
    }
  }

  return hasil_1d;
}

double
utils_algorithm::Konversi_1d_to_skalar(const std::vector<double> &x_data_1d) {
  for (const auto &baris_data : x_data_1d) {
    hasil_konversi_1d_to_skalar_double = baris_data;
  }

  return hasil_konversi_1d_to_skalar_double;
}

void utils_algorithm::Print_Vektor2D_double(
    const std::vector<std::vector<double>> &x_data_2d) {
  for (int i = 0; i < x_data_2d.size(); ++i) {
    for (int j = 0; j < x_data_2d[i].size(); ++j) {
      std::cout << x_data_2d[i][j] << " ";
    }

    std::cout << "\n";
  }

  std::cout << "\n";
}

void utils_algorithm::Print_Vektor1D_double(
    const std::vector<double> &x_data_1d) {
  for (int i = 0; i < x_data_1d.size(); ++i) {
    std::cout << x_data_1d[i] << " ";
  }

  std::cout << "\n";
}

// BAGIAN TIPE DATA LONG LONG
std::vector<long long> utils_algorithm::Konversi_2d_to_1d_long(
    const std::vector<std::vector<long long>> &x_data_2d) {
  std::vector<long long> hasil_konversi;

  for (const auto &baris_data : x_data_2d) {
    for (const auto &kolom_data : baris_data) {
      hasil_konversi.push_back(kolom_data);
    }
  }

  return hasil_konversi;
}

long long utils_algorithm::Konversi_1d_to_skalar(
    const std::vector<long long> &x_data_1d) {
  for (const auto &baris_data : x_data_1d) {
    hasil_konversi_1d_to_skalar_long = baris_data;
  }

  return hasil_konversi_1d_to_skalar_long;
}

void utils_algorithm::Print_Vektor2D_long(
    const std::vector<std::vector<long long>> &x_data_2d) {
  for (int i = 0; i < x_data_2d.size(); ++i) {
    for (int j = 0; j < x_data_2d[i].size(); ++j) {
      std::cout << x_data_2d[i][j] << " ";
    }

    std::cout << "\n";
  }

  std::cout << "\n";
}

void utils_algorithm::Print_Vektor1D_long(
    const std::vector<long long> &x_data_1d) {
  for (int i = 0; i < x_data_1d.size(); ++i) {
    std::cout << x_data_1d[i] << " ";
  }

  std::cout << "\n";
}
