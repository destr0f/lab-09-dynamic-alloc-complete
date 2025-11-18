#include "../include/header.hpp"

void Destruct(Matrix& in)
{
    if (in.data_)
    {
        for (size_t i = 0; i < in.m_; ++i)
        {
            delete[] in.data_[i];
        }
        delete[] in.data_;
    }
    in.data_ = nullptr;
    in.n_ = 0;
    in.m_ = 0;
}