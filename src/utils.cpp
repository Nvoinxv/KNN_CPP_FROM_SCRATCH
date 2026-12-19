#include "utils.hpp"
#include <iostream>
#include <stdexcept>
#include <vector>

utils_algorithm::utils_algorithm()
    : hasil_konversi_2d_to_1d_double(0.0),
      hasil_konversi_1d_to_skalar_double(0.0),
      hasil_konversi_2d_to_1d_long(0.0), hasil_konversi_1d_to_skalar_long(0.0) {

}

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
