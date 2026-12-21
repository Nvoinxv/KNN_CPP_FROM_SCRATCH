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

      hasil_perhitungan_jarak = std::sqrt(jumlah_kuadrat);
      hasil_jarak_final.push_back({hasil_perhitungan_jarak, y_train[i]});
    }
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
Algoritma_KNN::prediksi_x_test(std::vector<double> &x_test,
                               std::vector<std::vector<double>> &x_train,
                               std::vector<long long> &y_train, int &k) {
  if (x_test.empty()) {
    throw std::invalid_argument("TIDAK BOLEH KOSONG!");
  }

  std::vector<long long> hasil_prediksi_tampungan(x_test.size());

  std::cout << "[DEBUG] UKURAN VARIABEL hasil_prediksi_tampungan: "
            << hasil_prediksi_tampungan.size() << "\n";

  for (int i = 0; x_test.size(); ++i) {
    std::vector<data_voting_knn> model_knn = fit(x_train, x_test, y_train, k);
    hasil_prediksi_tampungan[i] = model_knn[i].kelas;
  }

  return hasil_prediksi_tampungan;
}
