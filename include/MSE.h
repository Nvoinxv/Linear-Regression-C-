#ifndef MSE_H
#define MSE_H

#include <vector>
#include <cmath>
#include <iostream>

// Fungsi untuk hitung MSE //
double meanSquaredError(const std::vector<double>& y_true, const std::vector<double>& y_pred) {
    if(y_true.size() != y_pred.size()) {
        std::cerr << "Error: ukuran y_true dan y_pred berbeda!" << std::endl;
        return -1;
    }

    double mse = 0.0;
    size_t n = y_true.size();
    for(size_t i = 0; i < n; i++) {
        double diff = y_true[i] - y_pred[i];
        mse += diff * diff;
    }
    return mse / n;
}

#endif 
