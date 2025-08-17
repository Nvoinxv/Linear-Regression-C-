#ifndef R2_SCORE_H
#define R2_SCORE_H

#include <vector>
#include <cmath>
#include <iostream>

// Fungsi hitung R² //
double r2Score(const std::vector<double>& y_true, const std::vector<double>& y_pred) {
    if (y_true.size() != y_pred.size()) {
        std::cerr << "Error: ukuran y_true dan y_pred berbeda!" << std::endl;
        return -1;
    }

    double mean_y = 0.0;
    size_t n = y_true.size();

    // Hitung rata-rata y_true //
    for (size_t i = 0; i < n; i++) {
        mean_y += y_true[i];
    }
    mean_y /= n;

    // Hitung SSres dan SStot //
    double ss_res = 0.0;
    double ss_tot = 0.0;

    for (size_t i = 0; i < n; i++) {
        double diff_res = y_true[i] - y_pred[i];
        double diff_tot = y_true[i] - mean_y;
        ss_res += diff_res * diff_res;
        ss_tot += diff_tot * diff_tot;
    }

    if(ss_tot == 0) return 1.0; // semua nilai y sama, R² = 1 //

    return 1.0 - (ss_res / ss_tot);
}

#endif
