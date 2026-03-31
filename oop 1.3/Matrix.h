#pragma once

class Matrix {
private:
    int** m; 
    int R;   
    int C;  

public:

    Matrix(int rows, int cols);
    Matrix(const Matrix& other); 
    ~Matrix();

    void setElement(int i, int j, int value);

    int getElement(int i, int j) const;
    void Display() const;
    Matrix add(const Matrix& other) const;
    Matrix subtract(const Matrix& other) const;
    Matrix multiply(const Matrix& other) const;
    Matrix multiplyByScalar(int scalar) const;
};