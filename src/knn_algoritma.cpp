#include "../include/knn_algorithm.hpp"
#include <stdexcept>

Algoritma_KNN::Algoritma_KNN() : sorting() {}

std::vector<data_voting_knn>
Algoritma_KNN::fit(std::vector<std::vector<double>> &x_train,
                   std::vector<double> &x_test, std::vector<long long> &y_train,
                   int &k) {
  double hasil_perhitungan_jarak = 0.0;
  std::vector<data_voting_knn> hasil_jarak_final;

  for (int i = 0; i < x_train.size(); ++i) {

    double jumlah_kuadrat = 0.0;

    for (int j = 0; j < x_train[i].size(); ++j) {
      double pengurangan_ = (x_train[i][j] - x_test[j]);

      jumlah_kuadrat += pengurangan_ * pengurangan_;
    }

    hasil_perhitungan_jarak = std::sqrt(jumlah_kuadrat);
    hasil_jarak_final.push_back({hasil_perhitungan_jarak, y_train[i]});
  }

  int ukuran_hasil_jarak_final = hasil_jarak_final.size();
  int kanan = ukuran_hasil_jarak_final - 1;

  sorting.MergeSortingKnn(hasil_jarak_final, 0, kanan);

  double hasil_tedekat = 0.0;

  std::vector<data_voting_knn> final_prediction;
  final_prediction.reserve(k);

  for (int i = 0; i < k; ++i) {
    final_prediction.push_back(hasil_jarak_final[i]);
  }

  int ukuran_final_prediction = final_prediction.size();

  std::cout << "[DEBUG] FINAL PRECITION SIZE: " << ukuran_final_prediction
            << "\n";

  return final_prediction;
}

std::vector<long long>
Algoritma_KNN::prediksi_x_test(std::vector<std::vector<double>> &x_test,
                               std::vector<std::vector<double>> &x_train,
                               std::vector<long long> &y_train, int &k) {

  if (x_test.empty()) {
    throw std::invalid_argument("X_TEST TIDAK BOLEH KOSONG!");
  }

  std::vector<long long> hasil_prediksi_tampungan;
  hasil_prediksi_tampungan.reserve(x_test.size());

  for (int i = 0; i < x_test.size(); ++i) {

    std::vector<data_voting_knn> model_knn =
        fit(x_train, x_test[i], y_train, k);

    long long kelas_0 = 0;
    long long kelas_1 = 0;
    long long kelas_2 = 0;

    for (int j = 0; j < model_knn.size(); ++j) {

      if (model_knn[j].kelas == 0) {
        ++kelas_0;
      }

      else if (model_knn[j].kelas == 1) {
        ++kelas_1;
      }

      else if (model_knn[j].kelas == 2) {
        ++kelas_2;
      }
    }

    if (kelas_0 > kelas_1 && kelas_0 > kelas_2) {
      hasil_prediksi_tampungan.push_back(0);
    } else if (kelas_1 > kelas_0 && kelas_1 > kelas_2) {
      hasil_prediksi_tampungan.push_back(1);
    } else if (kelas_2 > kelas_0 && kelas_2 > kelas_1) {
      hasil_prediksi_tampungan.push_back(2);
    } else {
      throw std::runtime_error("TERJADI TIE PADA VOTING KNN!");
    }
  }

  return hasil_prediksi_tampungan;
}
