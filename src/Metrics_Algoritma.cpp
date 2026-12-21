#include "../include/metrics_evaluasi.hpp"
#include <stdexcept>

Metrics_Algorithm::Metrics_Algorithm()
    : CLASS_TARGET_0(0), CLASS_TARGET_1(1), CLASS_TARGET_2(2), TN_0(0.0),
      TP_0(0.0), FN_0(0.0), FP_0(0.0), TP_1(0.0), TN_1(0.0), FN_1(0.0),
      FP_1(0.0), TN_2(0.0), TP_2(0.0), FN_2(0.0), FP_2(0.0) {}

double Metrics_Algorithm::PERHITUNGAN_TP(std::vector<long long> &y_pred,
                                         std::vector<long long> &y_test) {
  double tampung_nilai_tp = 0.0;

  for (int i = 0; i < y_pred.size(); ++i) {
    // BAGIAN TRUE POSITIF ATAU TP
    if (y_pred[i] == CLASS_TARGET_0 && y_test[i] == CLASS_TARGET_0) {
      ++TP_0;
    }

    if (y_pred[i] == CLASS_TARGET_1 && y_test[i] == CLASS_TARGET_1) {
      ++TP_1;
    }

    if (y_pred[i] == CLASS_TARGET_2 && y_test[i] == CLASS_TARGET_2) {
      ++TP_2;
    }

    tampung_nilai_tp = TP_0 + TP_1 + TP_2;
  }

  return tampung_nilai_tp;
}

double Metrics_Algorithm::PERHITUNGAN_TN(std::vector<long long> &y_pred,
                                         std::vector<long long> &y_test) {
  double tampung_nilai_tn = 0.0;

  for (int i = 0; i < y_pred.size(); ++i) {
    if (y_pred[i] != CLASS_TARGET_0 && y_test[i] != CLASS_TARGET_0) {
      ++TN_0;
    }

    if (y_pred[i] != CLASS_TARGET_1 && y_test[i] != CLASS_TARGET_1) {
      ++TN_1;
    }

    if (y_pred[i] != CLASS_TARGET_2 && y_test[i] != CLASS_TARGET_2) {
      ++TN_2;
    }
  }

  tampung_nilai_tn = TN_0 + TN_1 + TN_2;

  return tampung_nilai_tn;
}

double Metrics_Algorithm::PERHITUNGAN_FP(std::vector<long long> &y_pred,
                                         std::vector<long long> &y_test) {
  double tampung_nilai_fp = 0.0;

  for (int i = 0; i < y_pred.size(); ++i) {
    if (y_pred[i] == CLASS_TARGET_0 && y_test[i] != CLASS_TARGET_0) {
      ++FP_0;
    }

    if (y_pred[i] == CLASS_TARGET_1 && y_test[i] != CLASS_TARGET_1) {
      ++FP_1;
    }

    if (y_pred[i] == CLASS_TARGET_2 && y_test[i] != CLASS_TARGET_2) {
      ++FP_2;
    }
  }

  tampung_nilai_fp = FP_0 + FP_1 + FP_2;

  return tampung_nilai_fp;
}

double Metrics_Algorithm::PERHITUNGAN_FN(std::vector<long long> &y_pred,
                                         std::vector<long long> &y_test) {
  double tampung_nilai_fn = 0.0;

  for (int i = 0; i < y_pred.size(); ++i) {
    if (y_pred[i] != CLASS_TARGET_0 && y_test[i] == CLASS_TARGET_0) {
      ++FN_0;
    }

    if (y_pred[i] != CLASS_TARGET_1 && y_test[i] == CLASS_TARGET_1) {
      ++FN_1;
    }

    if (y_pred[i] != CLASS_TARGET_2 && y_test[i] == CLASS_TARGET_2) {
      ++FN_2;
    }
  }

  tampung_nilai_fn = FN_0 + FN_1 + FN_2;

  return tampung_nilai_fn;
}

double Metrics_Algorithm::AKURASI(std::vector<long long> &y_pred,
                                  std::vector<long long> &y_test) {
  double hasil_perhitungan_akurasi = 0.0;

  double perhitungan_TP = PERHITUNGAN_TP(y_pred, y_test);
  double perhitungan_TN = PERHITUNGAN_TN(y_pred, y_test);
  double perhitungan_FN = PERHITUNGAN_FN(y_pred, y_test);
  double perhitungan_FP = PERHITUNGAN_FP(y_pred, y_test);

  double penyebut =
      perhitungan_TN + perhitungan_TP + perhitungan_FN + perhitungan_FP;

  if (penyebut == 0.0) {
    throw std::invalid_argument("TIDAK BISA DIBAGI DENGAN NOL!");
  }

  hasil_perhitungan_akurasi =
      ((perhitungan_TP + perhitungan_TN) / (penyebut)) * 100;

  return hasil_perhitungan_akurasi;
}

double Metrics_Algorithm::RECALL(std::vector<long long> &y_pred,
                                 std::vector<long long> &y_test) {
  double hasil_perhitungan_recall = 0.0;

  double perhitungan_TP = PERHITUNGAN_TP(y_pred, y_test);
  double perhitungan_FN = PERHITUNGAN_FN(y_pred, y_test);

  double penyebut = perhitungan_TP + perhitungan_FN;

  if (penyebut == 0.0) {
    throw std::invalid_argument("TIDAK BISA DIBAGI DENGAN NOL!");
  }

  hasil_perhitungan_recall = (perhitungan_TP / penyebut) * 100;

  return hasil_perhitungan_recall;
}

double Metrics_Algorithm::PRECISION(std::vector<long long> &y_pred,
                                    std::vector<long long> &y_test) {
  double hasil_perhitungan_precision = 0.0;

  double perhitungan_TP = PERHITUNGAN_TP(y_pred, y_test);
  double perhitungan_FP = PERHITUNGAN_FP(y_pred, y_test);

  double penyebut = perhitungan_TP + perhitungan_FP;

  // std::cout << "[DEBUG] HASIL PERHITUNGAN PENYEBUT: " << penyebut << "\n";

  if (penyebut == 0.0) {
    throw std::invalid_argument("TIDAK BISA DIBAGI DENGAN NOL!");
  }

  hasil_perhitungan_precision = (perhitungan_TP / penyebut) * 100;

  return hasil_perhitungan_precision;
}

double Metrics_Algorithm::F1_SCORE(std::vector<long long> &y_pred,
                                   std::vector<long long> &y_test) {
  double hasil_f1_score = 0.0;

  double perhitungan_Recall = RECALL(y_pred, y_test);
  double perhitungan_Precision = PRECISION(y_pred, y_test);

  double penyebut = perhitungan_Precision + perhitungan_Recall;
  double pembilang = perhitungan_Precision * perhitungan_Recall;

  if (penyebut == 0.0) {
    throw std::invalid_argument("TIDAK BISA DIBAGI DENGAN NOL!");
  }

  double finl_ = (2 * (pembilang / penyebut));
  hasil_f1_score = finl_ * 100;
  return hasil_f1_score;
}

double Metrics_Algorithm::AKURASI_SAMPLE(std::vector<long long> &y_pred,
                                         std::vector<long long> &y_test) {
  if (y_pred.empty() && y_test.empty()) {
    throw std::invalid_argument("TIDAK BOLEH KOSONG");
  }

  double hasil_perhitungan_ = 0.0;

  int ukuran_data = y_pred.size();

  double penjumlahan_ = 0.0;

  for (int i = 0; i < y_pred.size(); ++i) {
    if (y_pred[i] == y_test[i]) {
      penjumlahan_ += y_pred[i];
    }
    hasil_perhitungan_ = (penjumlahan_ / ukuran_data) * 100;
  }

  return hasil_perhitungan_;
}
