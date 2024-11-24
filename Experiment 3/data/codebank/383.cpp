#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;

//____qcodep____

class Matrix
{
private:
    int nrow;
    int ncol;
    double *p;

public:
    Matrix(){};
    Matrix(int nr, int nc) : nrow(nr), ncol(nc)
    {
        this->p = new double[nr * nc];
    }
    ~Matrix(){delete p;}
    Matrix operator+(const Matrix &tmp) const;
    Matrix operator-(const Matrix &tmp) const;
    Matrix operator*(const Matrix &tmp) const;
    friend istream &operator>>(istream &in, Matrix &A);
    friend ostream &operator<<(ostream &out, Matrix &A);
};
Matrix Matrix::operator+(const Matrix &tmp) const
{

    int nr = tmp.nrow, nc = tmp.ncol;
    Matrix mat;
    if (nr != nrow || nc != ncol)
    {
        cout << "invalid operation!";
        return *this;
    }
    for (int i = 0; i < nr * nc; i++)
    {
        mat.p[i] = p[i] + tmp.p[i];
    }
    return mat;
}
Matrix Matrix::operator-(const Matrix &tmp) const
{
    int nr = tmp.nrow, nc = tmp.ncol;
    Matrix mat;
    if (nr != nrow || nc != ncol)
    {
        cout << "invalid operation!";
        return *this;
    }
    for (int i = 0; i < nr * nc; i++)
    {
        mat.p[i] = p[i] - tmp.p[i];
    }
    return mat;
}
Matrix Matrix::operator*(const Matrix &tmp) const
{
    int nr = tmp.nrow, nc = tmp.ncol;
    Matrix mat;
    if(ncol!=nr)
    {
        cout<<"invalid operation!";
        return *this;
    }
    

}
istream &operator>>(istream &in, Matrix &A)
{
    int nr = A.nrow, nc = A.ncol;
    for (int i = 0; i < nr * nc; i++)
    {
        in >> A.p[i];
    }
    return in;
}
ostream &operator<<(ostream &out, Matrix &A)
{
    int nr = A.nrow, nc = A.ncol;
    for (int i = 0; i < nr; i++)
    {
        for (int j = 0; j < nc; j++)
        {
            out << setw(6) << A.p[(i - 1) * nc + j];
        }
        cout << endl;
    }
    return out;
}

int main()
{
    int r, c;

    cin >> r >> c;
    if (r < 1 || c < 1)
    {
        cout << "Input error." << endl;
        exit(1);
    }
    Matrix A(r, c);
    cin >> A;

    cin >> r >> c;
    if (r < 1 || c < 1)
    {
        cout << "Input error." << endl;
        exit(1);
    }
    Matrix B(r, c);
    cin >> B;

    cout << "A + B:" << endl;
    cout << A + B << endl;

    cout << "A - B:" << endl;
    cout << A - B << endl;

    cout << "A * B:" << endl;
    cout << A * B << endl;

    return 0;
}