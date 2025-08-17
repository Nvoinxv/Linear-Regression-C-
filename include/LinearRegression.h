#ifndef LINEARREGRESSION_H
#define LINEARREGRESSION_H

#include <vector>
#include <iostream>

using namespace std;

class LinearRegression {
private:
    double m; // slope //
    double c; // intercept //

public:
    double grad_m; // gradien slope //
    double grad_c; // gradien intercept //

    // Constructor
    LinearRegression() : m(0), c(0), grad_m(0), grad_c(0) {}

    // Fit model ke data x, y //
    void fit(const vector<double>& x, const vector<double>& y) {
        int n = x.size();
        double x_mean = 0, y_mean = 0;
        for (int i = 0; i < n; i++) {
            x_mean += x[i];
            y_mean += y[i];
        }
        x_mean /= n;
        y_mean /= n;

        double numerator = 0, denominator = 0;
        for (int i = 0; i < n; i++) {
            numerator += (x[i] - x_mean) * (y[i] - y_mean);
            denominator += (x[i] - x_mean) * (x[i] - x_mean);
        }

        m = numerator / denominator;
        c = y_mean - m * x_mean;

        // Hitung gradien terakhir //
        grad_m = 0;
        grad_c = 0;
        for (int i = 0; i < n; i++) {
            double y_pred = m * x[i] + c;
            grad_m += -2 * (y[i] - y_pred) * x[i];
            grad_c += -2 * (y[i] - y_pred);
        }
        grad_m /= n;
        grad_c /= n;
    }

    // Prediksi y untuk nilai x //
    double predict(double x_val) const {
        return m * x_val + c;
    }

    // Tampilkan persamaan garis regresi //
    void printEquation() const {
        cout << "Persamaan garis regresi: y = " << m << " * x + " << c << endl;
    }
};

#endif // LINEARREGRESSION_H //
