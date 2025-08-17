#ifndef READ_CSV_H
#define READ_CSV_H

#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>

using namespace std;

// Fungsi baca CSV ke vector 2D  //
vector<vector<double>> readCSV(const string& filename, bool skipHeader = false) {
    vector<vector<double>> data;
    ifstream file(filename);
    if (!file.is_open()) {
        cerr << "Error: tidak bisa membuka file " << filename << endl;
        return data;
    }

    string line;
    if (skipHeader) getline(file, line); // skip header jika ada //

    while (getline(file, line)) {
        vector<double> row;
        stringstream ss(line);
        string cell;
        while (getline(ss, cell, ',')) {
            try {
                row.push_back(stod(cell)); // konversi string ke double //
            } catch (const invalid_argument& e) {
                cerr << "Error konversi: " << cell << " bukan angka!" << endl;
                row.push_back(0); // default 0 kalau gagal konversi //
            }
        }
        data.push_back(row);
    }

    file.close();
    return data;
}

// Fungsi baca CSV kolom tunggal //
vector<double> readCSVColumn(const string& filename, int colIndex = 0, bool skipHeader = false) {
    vector<double> column;
    ifstream file(filename);
    if (!file.is_open()) {
        cerr << "Error: tidak bisa membuka file " << filename << endl;
        return column;
    }

    string line;
    if (skipHeader) getline(file, line);

    while (getline(file, line)) {
        stringstream ss(line);
        string cell;
        int idx = 0;
        while (getline(ss, cell, ',')) {
            if (idx == colIndex) {
                try {
                    column.push_back(stod(cell));
                } catch (const invalid_argument& e) {
                    cerr << "Error konversi: " << cell << " bukan angka!" << endl;
                    column.push_back(0);
                }
                break;
            }
            idx++;
        }
    }

    file.close();
    return column;
}

#endif 
