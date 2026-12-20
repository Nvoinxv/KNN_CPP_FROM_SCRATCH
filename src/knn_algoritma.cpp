#include "../include/knn_algorithm.hpp"

Algoritma_KNN::Algoritma_KNN() : sorting() {}

std::vector<data_voting_knn>
Algoritma_KNN::fit(std::vector<std::vector<double>> &x_train,
                   std::vector<double> &x_test, std::vector<long long> &y_train,
                   int &k) {
  double hasil_perhitungan_jarak = 0.0;
  std::vector<data_voting_knn> hasil_jarak_final;

  for (int i = 0; i < x_train.size(); ++i) {
    for (int j = 0; j < x_train[i].size(); ++j) {
      double pengurangan_ =
          (x_train[i][j] - x_test[i]) * (x_train[i][j] - x_test[i]);

      hasil_perhitungan_jarak = std::sqrt(pengurangan_);
      hasil_jarak_final.push_back({hasil_perhitungan_jarak, y_train[i]});
    }
  }

  int ukuran_hasil_jarak_final = hasil_jarak_final.size();
  int kanan = ukuran_hasil_jarak_final - 1;

  sorting.MergeSortingKnn(hasil_jarak_final, 0, kanan);

  double hasil_tedekat = 0.0;

  std::vector<data_voting_knn> final_prediction;

  for (int i = 0; i < k; ++i) {
    hasil_tedekat = hasil_jarak_final[i].jarak;
    final_prediction.push_back({hasil_tedekat, y_train[i]});
  }

  int ukuran_final_prediction = final_prediction.size();

  std::cout << "[DEBUG] FINAL PRECITION SIZE: " << ukuran_final_prediction
            << "\n";

  return final_prediction;
}
