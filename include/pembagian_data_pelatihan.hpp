// KITA MEMAKI METODE SPLIT TRAINING TEST
// UNTUK PEMBAGIAN DATA AGAR BISA DIGUNAKAN
// ALGORITMA AI.
//
// BIASANYA PADA MEMAKAI 80% UNTUK DATA TRAIN
// SEDANGKAN 20% UNTUK DATA TEST.

#ifndef SPLIT_TRAINING_TEST_HPP
#define SPLIT_TRAINING_TEST_HPP

#include <iostream>
#include <vector>

// INI DIGUNAKAN UNTUK MEMPERMUDAH
// TRAIN TEST DATA KETIKA MELAKUKAN PEMBAGIAN.
struct train_test_data {
  std::vector<std::vector<double>> x_train;
  std::vector<long long> y_train;

  std::vector<std::vector<double>> x_test;
  std::vector<long long> y_test;
};

class split_train_test_algorithm {
private:
  double hasil_distirbusi_train = 0.0;
  double hasil_distirbusi_test = 0.0;

  int ukuran_data = 0;

  train_test_data hasil_split;

public:
  split_train_test_algorithm();

  train_test_data fit(std::vector<std::vector<double>> &x_data,
                      std::vector<long long> &y_data,
                      double &jumlah_data_latihan, double &jumlah_data_test);
};

#endif // !SPLIT_TRAINING_TEST_HPP
