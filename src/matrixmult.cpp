#include "../include/header.hpp"

Matrix Mult(const Matrix& a, const Matrix& b)
{
    // Перемножение (a.m x a.n) * (b.m x b.n) возможно, когда a.n == b.m
    if (a.n_ != b.m_) return Matrix{};

    Matrix result;
    Construct(result, b.n_, a.m_);

    for (size_t i = 0; i < a.m_; ++i)
    {
        for (size_t j = 0; j < b.n_; ++j)
        {
            long long sum = 0;
            for (size_t k = 0; k < a.n_; ++k)
            {
                sum += static_cast<long long>(a.data_[i][k] * b.data_[k][j]);
            }
            result.data_[i][j] = static_cast<int>(sum);
        }
    }
    return result;
}