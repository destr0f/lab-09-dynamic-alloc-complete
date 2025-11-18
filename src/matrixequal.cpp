#include "../include/header.hpp"

bool operator==(const Matrix& a, const Matrix& b)
{
    if (a.n_ != b.n_ || a.m_ != b.m_) return false;
    for (int i = 0; i < a.m_; ++i)
    {
        for (int j = 0; j < a.n_; ++j)
        {
            if (a.data_[i][j] != b.data_[i][j]) return false;
        }
    }
    return true;
}