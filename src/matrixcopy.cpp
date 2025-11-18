#include "../include/header.hpp"

Matrix Copy(const Matrix& matrix)
{
    Matrix result;
    Construct(result, matrix.n_, matrix.m_);
    for (size_t i = 0; i < matrix.m_; ++i)
    {
        for (size_t j = 0; j < matrix.n_; ++j)
        {
            result.data_[i][j] = matrix.data_[i][j];
        }
    }
    return result;
}