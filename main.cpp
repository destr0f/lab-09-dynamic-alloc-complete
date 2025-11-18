#include "include/header.hpp"

void printMatrix(const Matrix& m, const string& name)
{
    cout<<name<<"(rows="<<m.m_<<", cols="<<m.n_<<"):"<<endl;
    if (!m.data_)
    {
        cout<<"[empty]"<<endl;
        return;
    }

    for (size_t i = 0; i < m.m_; ++i)
    {
        cout<<"  ";
        for (size_t j = 0; j < m.n_; ++j)
        {
            cout<<m.data_[i][j]<<' ';
        }
        cout<<endl;
    }
}

void readMatrix(Matrix& m, const string& name)
{
    cout<<"Enter matrix elements "<<name<<" of size "<<m.m_<<" x "<<m.n_<<":"<<endl;
    for (size_t i = 0; i < m.m_; ++i)
    {
        for (size_t j = 0; j < m.n_; ++j)
        {
            cout<<name<<"["<<i<<"]["<<j<<"]: ";
            cin>>m.data_[i][j];
        }
    }
}

int main()
{
    cout<<"Task 1"<<endl;
    {
        cout<<"Enter first string: ";
        string s1;
        getline(cin, s1);

        cout<<"Enter second string: ";
        string s2;
        getline(cin, s2);

        char* c1 = CopyString(s1.c_str());
        char* c2 = CopyString(s2.c_str());

        cout<<"Copy of first string: "<<'"'<<c1<<'"'<<endl;
        cout<<"Copy of second string: "<<'"'<<c2<<'"'<<endl;

        char* cat = ConcatinateStrings(c1, c2);
        cout<<"Concatinate (s1+s2): "<<'"'<<cat<<'"'<<endl;

        delete[] c1;
        delete[] c2;
        delete[] cat;
    }

    cout<<endl;

    cout<<"Task 2"<<endl;
    {
        size_t rowsA, colsA, rowsB, colsB;
        cout<<"Enter rows and columns for A matrix(by space): ";
        cin>>rowsA>>colsA;
        cout<<"Enter rows and columns for B matrix(by space): ";
        cin>>rowsB>>colsB;

        Matrix A,B;
        Construct(A, colsA, rowsA);
        Construct(B, colsB, rowsB);

        readMatrix(A, "A");
        readMatrix(B, "B");

        cout<<endl;

        printMatrix(A, "A");
        printMatrix(B, "B");

        Matrix C_add = Add(A, B);
        cout<<endl;
        cout<<"A+B: "<<endl;
        printMatrix(C_add, "C");

        Matrix C_sub = Sub(A, B);
        cout<<endl;
        cout<<"A-B: "<<endl;
        printMatrix(C_sub, "C");

        Matrix C_mult = Mult(A, B);
        cout<<endl;
        cout<<"A*B: "<<endl;
        printMatrix(C_mult, "C");

        cout<<endl;
        cout<<"Transposition A"<<endl;
        Transposition(A);
        printMatrix(A, "A^T");

        cout<<endl;
        cout<<"Equal - (A^T == B)?: "<<endl;
        if (A==B) cout<<"is Equal"<<endl;
        else cout<<"is not Equal"<<endl;
    }

    return 0;
}