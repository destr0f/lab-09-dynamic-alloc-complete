#include "../include/header.hpp"

void Construct(Matrix& out, size_t n, size_t m)
{
    Destruct(out);

    out.n_ = n;
    out.m_ = m;

    if (n==0 || m==0) {out.data_ = nullptr; return;}

    out.data_ = new int*[m];
    for (size_t i=0; i<m; ++i)
    {
        out.data_[i] = new int[n];
        for (size_t j=0; j<n; ++j) out.data_[i][j] = 0;
    }
}