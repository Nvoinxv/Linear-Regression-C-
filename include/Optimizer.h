#ifndef OPTIMIZER_H
#define OPTIMIZER_H

#include <vector>
#include <cmath>

class AdamOptimizer {
private:
    double alpha;   // learning rate //
    double beta1;   // momentum //
    double beta2;   // RMSprop //
    double epsilon; // epsilon kecil untuk mencegah pembagian 0 //
    std::vector<double> v; // vektor momentum //
    std::vector<double> m; // vektor RMSprop //
    int t; // iterasi //

public:
    // Constructor, n = jumlah parameter //
    AdamOptimizer(int n, double alpha=0.01, double beta1=0.9, double beta2=0.999, double epsilon=1e-8)
        : alpha(alpha), beta1(beta1), beta2(beta2), epsilon(epsilon), t(0)
    {
        v.resize(n, 0.0);
        m.resize(n, 0.0);
    }

    // Update parameter theta dengan gradien g //
    void update(std::vector<double>& theta, const std::vector<double>& g) {
        t++; // iterasi ke-t //

        for (size_t i = 0; i < theta.size(); i++) {
            // update v dan m //
            v[i] = beta1 * v[i] + (1 - beta1) * g[i];
            m[i] = beta2 * m[i] + (1 - beta2) * g[i] * g[i];

            // bias correction //
            double v_hat = v[i] / (1 - pow(beta1, t));
            double m_hat = m[i] / (1 - pow(beta2, t));

            // update parameter //
            theta[i] = theta[i] - alpha * v_hat / (sqrt(m_hat) + epsilon);
        }
    }
};

#endif 
