#include "../include/pembagian_data_pelatihan.hpp"
#include <stdexcept>

split_train_test_algorithm::split_train_test_algorithm()
    : ukuran_data(0), hasil_distirbusi_train(0.0), hasil_distirbusi_test(0.0),
      hasil_split() {}

train_test_data
split_train_test_algorithm::fit(std::vector<std::vector<double>> &x_data,
                                std::vector<long long> &y_data,
                                double &jumlah_pelatihan, double &jumlah_test) {
  ukuran_data = x_data.size();

  if (ukuran_data == 0) {
    throw std::invalid_argument("TIDAK BISA KOSONG!");
  }

  if (ukuran_data != y_data.size()) {
    throw std::invalid_argument("UKURAN DATA HARUS SAMA");
  }

  if (jumlah_pelatihan < 0 && jumlah_pelatihan == 0) {
    throw std::invalid_argument("TIDAK BOLEH NEGATIF DAN NOL!");
  }

  if (jumlah_test < 0 && jumlah_pelatihan == 0) {
    throw std::invalid_argument("TIDAK BOLEH NEGATIF DAN NOL!");
  }

  hasil_distirbusi_train = static_cast<long>(jumlah_pelatihan * ukuran_data);
  hasil_distirbusi_test = ukuran_data - jumlah_test;

  for (int i = 0; i < hasil_distirbusi_train; ++i) {
    hasil_split.x_train.push_back({x_data[i]});
    hasil_split.y_train.push_back({y_data[i]});
  }

  for (int i = hasil_distirbusi_train; i < ukuran_data; ++i) {
    hasil_split.x_test.push_back({x_data[i]});
    hasil_split.y_test.push_back({y_data[i]});
  }

  return hasil_split;
}
