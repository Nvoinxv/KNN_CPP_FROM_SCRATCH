#ifndef CLEANING_DATA_HPP
#define CLEANING_DATA_HPP

#include <cmath>
#include <iostream>
#include <vector>

#include "sorting_algorithm.hpp"
#include "utils.hpp"

class cleaning_data_algorithm {
private:
  Sorting sorting_class;

  double Q3_MED = 0.0;
  double Q1_MED = 0.0;

  double HASIL_MEDIAN = 0.0;

  std::vector<long long> kelas_0;
  std::vector<long long> kelas_1;
  std::vector<long long> kelas_2;

  utils_algorithm utils_algo;

public:
  cleaning_data_algorithm();

  // GW SENGAJA MEMBERIKAN PERHITUNGAN
  // MEDIAN DENGAN VEKTOR 1D.
  // MENGAPA 1D? KARENA NANTI DIGUNAKAN KETIKA BAGIAN
  // AKHIR PERHITUNGAN.
  double Perhitungan_Median(std::vector<double> &x_data);

  void Distribusi_Klasifkasi(std::vector<long long> &y_data);

  void Pengecekan_Nan_Value(std::vector<std::vector<double>> &x_data,
                            std::vector<long long> &y_data);

  void Penghapusan_Outlier(std::vector<std::vector<double>> &x_data);
};

#endif // !CLEANING_DATA_HPP
