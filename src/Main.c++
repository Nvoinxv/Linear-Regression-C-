# include "../include/Read_csv.h"
# include "../include/LinearRegression.h"
# include "../include/MSE.h"
# include "../include/Optimizer.h"
# include "../include/R2_Score.h"
# include <iostream>
# include <vector>

using namespace std;

int main() {
    // load Data untuk persiapan pelatihan model AI //
    vector<vector<double>> train_data = readCSV("D:\\C++ Linear Regression Project\\Data\\train.csv", true);
    vector<double> x,y;

    for(auto& row : train_data) {
        if(row.size() >= 2){
            x.push_back(row[0]);
            y.push_back(row[1]);
        }
    }
   
    // Untuk bahan data Y buat prediksi //
    vector<double> target = readCSVColumn("D:\\C++ Linear Regression Project\\Data\\train.csv", 1, true);
    
    // Latih Model //
    LinearRegression lr;
    lr.fit(x, y);
    lr.printEquation();

    // Hitung Gradient //
    vector<double> theta = {0.0, 0.0}; // m, c //
    AdamOptimizer adam(theta.size(), 0.01);  

    for(int epoch=0; epoch<1000; epoch++){
    vector<double> y_pred(x.size());
    vector<double> grad(2, 0.0);

    // hitung prediksi dan gradien //
    for(size_t i=0; i<x.size(); i++){
        y_pred[i] = theta[0]*x[i] + theta[1];
        grad[0] += -2*(y[i]-y_pred[i])*x[i]; // grad_m //
        grad[1] += -2*(y[i]-y_pred[i]);      // grad_c //
    }

    grad[0] /= x.size();
    grad[1] /= x.size();

    // update parameter //
    adam.update(theta, grad);

        // monitoring //
        if(epoch % 100 == 0){
            double loss = meanSquaredError(y, y_pred);
            double r2 = r2Score(y, y_pred);
            cout << "Epoch " << epoch << " MSE: " << loss << " R²: " << r2 << endl;
        }
    }

    cout << "\nContoh prediksi:" << endl;
        for (size_t i = 0; i < 5 && i < x.size(); i++) {
            double y_pred_sample = theta[0]*x[i] + theta[1];
            cout << "x = " << x[i] << ", y_true = " << y[i] 
                << ", y_pred = " << y_pred_sample << endl;
            } 
}