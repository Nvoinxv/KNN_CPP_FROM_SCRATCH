#ifndef METRICS_EVALUATION_HPP
#define METRICS_EVALUATION_HPP

#include "data_voting_knn.hpp"
#include "knn_algorithm.hpp"

class Metrics_Algorithm {
private:
  const long long CLASS_TARGET_0 = 0;
  const long long CLASS_TARGET_1 = 1;
  const long long CLASS_TARGET_2 = 2;

  double TP_0 = 0.0;
  double TN_0 = 0.0;
  double FP_0 = 0.0;
  double FN_0 = 0.0;

  double TP_1 = 0.0;
  double TN_1 = 0.0;
  double FP_1 = 0.0;
  double FN_1 = 0.0;

  double TP_2 = 0.0;
  double TN_2 = 0.0;
  double FP_2 = 0.0;
  double FN_2 = 0.0;

public:
  Metrics_Algorithm();

  double PERHITUNGAN_TP(std::vector<long long> &y_pred,
                        std::vector<long long> &y_test);

  double PERHITUNGAN_TN(std::vector<long long> &y_pred,
                        std::vector<long long> &y_test);

  double PERHITUNGAN_FP(std::vector<long long> &y_pred,
                        std::vector<long long> &y_test);

  double PERHITUNGAN_FN(std::vector<long long> &y_pred,
                        std::vector<long long> &y_test);

  double AKURASI(std::vector<long long> &y_pred,
                 std::vector<long long> &y_test);

  double RECALL(std::vector<long long> &y_pred, std::vector<long long> &y_test);

  double PRECISION(std::vector<long long> &y_pred,
                   std::vector<long long> &y_test);

  double F1_SCORE(std::vector<long long> &y_pred,
                  std::vector<long long> &y_test);

  double AKURASI_SAMPLE(std::vector<long long> &y_pred,
                        std::vector<long long> &y_test);
};

#endif
