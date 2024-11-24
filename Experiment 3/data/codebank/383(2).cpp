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
    Matrix(const Matrix &c)
    {
        this->p = new double[c.nrow * c.ncol];
        for (int i = 0; i < c.nrow * c.ncol; i++)
        {
            p[i] = c.p[i];
        }
        this->nrow = c.nrow;
        this->ncol = c.ncol;
    }
    ~Matrix() { delete p; }
    Matrix operator+(const Matrix &tmp) const;
    Matrix operator-(const Matrix &tmp) const;
    Matrix operator*(const Matrix &tmp) const;
    friend istream &operator>>(istream &in, Matrix &A);
    friend ostream &operator<<(ostream &out, Matrix A);
};
Matrix Matrix::operator+(const Matrix &tmp) const
{

    int nr = tmp.nrow, nc = tmp.ncol;
    Matrix mat;
    mat.ncol = nc;
    mat.nrow = nr;
    if (nr != nrow || nc != ncol)
    {
        cout << "invalid operation!";
        mat.p = NULL;
        return mat;
    }
    mat.p = new double[nr * nc];
    for (int i = 0; i < nr * nc; i++)
    {
        mat.p[i] = p[i] + tmp.p[i];
    }
    return mat;
}
Matrix Matrix::operator-(const Matrix &tmp) const
{
    int nr = tmp.nrow, nc = tmp.ncol;
    Matrix mat(nrow, ncol);
    mat.ncol = nc;
    mat.nrow = nr;
    if (nr != nrow || nc != ncol)
    {
        cout << "invalid operation!";
        mat.p = NULL;
        return mat;
    }
    mat.p = new double[nr * nc];
    for (int i = 0; i < nr * nc; i++)
    {
        mat.p[i] = p[i] - tmp.p[i];
    }
    return mat;
}
Matrix Matrix::operator*(const Matrix &tmp) const
{
    int nr = tmp.nrow, nc = tmp.ncol;
    Matrix mat(nrow, ncol);
    mat.ncol = tmp.ncol;
    mat.nrow = nrow;
    if (ncol != nr)
    {
        cout << "invalid operation!";
        mat.p = NULL;
        return mat;
    }
    mat.p = new double[mat.ncol * mat.nrow];
    double temp = 0;
    /*int array1[nrow][ncol];
    int array2[nr][nc];
    for (int i = 0; i < nr; i++)
    {
        for (int j = 0; j < nc; j++)
        {
            array2[i][j] = tmp.p[i * nc + j];
        }
    }
    for (int i = 0; i < nrow; i++)
    {
        for (int j = 0; j < ncol; j++)
        {
            array1[i][j] = p[i * ncol + j];
        }
    }
    int flag=0;
    for (int i = 0; i < nrow; i++)
    {
        for (int j = 0; j < nc; j++)
        {
            for (int k = 0; k < ncol; k++)
            {
                temp += array1[i][k]*array2[k][j];
            }
            mat.p[flag]=temp;
            temp=0;
        }
    }*/

    for (int i = 0; i < mat.nrow; i++)
    {
        for (int j = 0; j < mat.ncol; j++)
        {
            for (int k = 0; k < mat.nrow; k++)
            {
                temp += p[i * ncol + k] * tmp.p[k * tmp.ncol + j];
            }
            mat.p[i * mat.ncol + j] = temp;

            temp = 0;
        }
    }
    return mat;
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
ostream &operator<<(ostream &out, Matrix A)
{
    int nr = A.nrow, nc = A.ncol;
    if (A.p == NULL)
        return out;

    for (int i = 0; i < nr; i++)
    {
        for (int j = 0; j < nc; j++)
        {
            out << setw(6) << A.p[i * nc + j];
        }
        out << endl;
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
