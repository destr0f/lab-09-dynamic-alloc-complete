#include "../include/header.hpp"

void Transposition(Matrix& matrix)
{
    Matrix t;
    Construct(t, matrix.m_, matrix.n_);
    for (size_t i = 0; i < matrix.m_; ++i)
    {
        for (size_t j = 0; j < matrix.n_; ++j)
        {
            t.data_[j][i] = matrix.data_[i][j];
        }
    }

    Destruct(matrix);
    matrix.data_ = t.data_;
    matrix.n_ = matrix.n_;
    matrix.m_ = matrix.m_;

    t.data_ = nullptr; t.n_ = 0; t.m_ = 0;
}