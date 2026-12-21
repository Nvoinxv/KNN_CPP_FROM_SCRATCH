#ifndef PREPROCESSING_DATA_HPP
#define PREPROCESSING_DATA_HPP

#include "pembagian_data_pelatihan.hpp"
#include "utils.hpp"
#include <cmath>
#include <stdexcept>
#include <vector>

class Preprocessing_Algortihm {
private:
  double standar_deviasi = 0.0;
  double nilai_rata_rata = 0.0;

  long long ukuran_data = 0;

public:
  Preprocessing_Algortihm();

  void standard_scaling(std::vector<std::vector<double>> &x_data);
  void tabel_standard_scaling(std::vector<std::vector<double>> &x_data);
};

#endif // !PREPROCESSING_DATA_HPP
