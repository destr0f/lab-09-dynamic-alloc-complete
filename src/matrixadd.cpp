#include "../include/header.hpp"

Matrix Add(const Matrix& a, const Matrix& b)
{
    if (a.m_ != b.m_ || a.n_ != b.n_) return Matrix{};
    Matrix result;
    Construct(result, a.n_, a.m_);
    for (size_t i = 0; i < a.m_; ++i)
    {
        for (size_t j = 0; j < a.n_; ++j)
        {
            result.data_[i][j] = a.data_[i][j] + b.data_[i][j];
        }
    }
    return result;
}