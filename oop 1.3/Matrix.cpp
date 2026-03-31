#include "Matrix.h"
#include <iostream>

using namespace std;

Matrix::Matrix(int rows, int cols) {
    R = rows;
    C = cols;
    m = new int*[R];
    for (int i = 0; i < R; ++i) {
        m[i] = new int[C];
        for (int j = 0; j < C; ++j) {
            m[i][j] = 0;
        }
    }
}

Matrix::Matrix(const Matrix& other) {
    R = other.R;
    C = other.C;
    m = new int*[R];
    for (int i = 0; i < R; ++i) {
        m[i] = new int[C];
        for (int j = 0; j < C; ++j) {
            m[i][j] = other.m[i][j];
        }
    }
}

Matrix::~Matrix() {
    for (int i = 0; i < R; ++i) {
        delete[] m[i];
    }
    delete[] m;
}

// --- Основні методи ---
void Matrix::setElement(int i, int j, int value) {
    m[i][j] = value;
}

int Matrix::getElement(int i, int j) const {
    return m[i][j];
}

void Matrix::Display() const {
    for (int i = 0; i < R; ++i) {
        for (int j = 0; j < C; ++j) {
            cout << m[i][j] << "\t";
        }
        cout << "\n";
    }
    cout << "\n";
}

Matrix Matrix::add(const Matrix& other) const {
    Matrix result(R, C);
    for (int i = 0; i < R; ++i)
        for (int j = 0; j < C; ++j)
            result.m[i][j] = m[i][j] + other.m[i][j];
    return result;
}

Matrix Matrix::subtract(const Matrix& other) const {
    Matrix result(R, C);
    for (int i = 0; i < R; ++i)
        for (int j = 0; j < C; ++j)
            result.m[i][j] = m[i][j] - other.m[i][j];
    return result;
}

Matrix Matrix::multiply(const Matrix& other) const {
    Matrix result(R, other.C);
    for (int i = 0; i < R; ++i) {
        for (int j = 0; j < other.C; ++j) {
            for (int k = 0; k < C; ++k) {
                result.m[i][j] += m[i][k] * other.m[k][j];
            }
        }
    }
    return result;
}

Matrix Matrix::multiplyByScalar(int scalar) const {
    Matrix result(R, C);
    for (int i = 0; i < R; ++i)
        for (int j = 0; j < C; ++j)
            result.m[i][j] = m[i][j] * scalar;
    return result;
}