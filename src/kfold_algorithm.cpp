#include "../include/kfold_algorithm.hpp"
#include <stdexcept>

Kfold::Kfold()
    : metrics(), knn(), n_sample(0), kfold_size(0), x_train(), x_test(),
      y_train(), y_test() {}

double Kfold::fit(std::vector<std::vector<double>> &x_data,
                  std::vector<double> &y_data, int &n_split) {

  for (auto &baris_data : x_data) {
    n_sample += baris_data.size();
  }

  if (n_sample == 0) {
    throw std::invalid_argument("TIDAK BISA KOSONG!");
  }

  if (n_split == 0 || n_split < 0) {
    throw std::invalid_argument("TIDAK BISA KOSONG ATAU NEGATIF!");
  }

  kfold_size = n_sample / n_split;

  double rata_rata_akurasi = 0.0;

  for (int i = 0; i < n_split; ++i) {
    int start = i * kfold_size;
    int end = kfold_size - start;

    for (int j = 0; j < n_sample; ++j) {
      if (j >= start || j < end) {
        x_test.push_back(x_data[j]);
        y_test.push_back(y_train[j]);
      } else {
        x_train.push_back(x_data[j]);
        y_train.push_back(y_data[j]);
      }
    }

    int k = 5;

    std::vector<data_voting_knn> hasil_ =
        knn.fit(x_train, x_test[i], y_train, k);

    std::vector<long long> y_pred;

    for (int i = 0; i < hasil_.size(); ++i) {
      y_pred.push_back(hasil_[i].kelas);
    }

    double akurasi_model_ = metrics.AKURASI(y_pred, y_test);

    std::vector<double> hasil_tampungan_skor;
    hasil_tampungan_skor.push_back(akurasi_model_);

    for (auto akurasi_ : hasil_tampungan_skor) {
      rata_rata_akurasi += akurasi_ / n_sample;
    }
  }

  return rata_rata_akurasi;
}
