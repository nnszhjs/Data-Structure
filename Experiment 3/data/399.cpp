#include <iostream>
using namespace std;
//____qcodep____
template <class T>
class CArray3D
{
    template <class T1>
    class CArray2D
    {
        template <class T2>
        class CArray1D
        {

            T *p;
            T _a;

        public:
            CArray1D() : p(NULL) {}
            void set(T a)
            {
                p = new T[a];
                _a = a;
            }
            T &operator[](int elen)
            {
                return p[elen];
            }
            ~CArray1D()
            {
                delete[] p;
            }
        };

    private:
        CArray1D<T> *p;
        T _b;

    public:
        CArray2D() : p(NULL) {}
        void set(T a, T b)
        {
            p = new CArray1D<T>[a];
            for (int i = 0; i < a; i++)
            {
                p[i].set(b);
            }
            _b = b;
        }
        CArray1D<T> &operator[](long elem)
        {
            return p[elem];
        }
        ~CArray2D()
        {
            delete[] p;
        }
    };

private:
    CArray2D<T> *p;
    T _c;

public:
    CArray3D(int a, int b, int c)
    {
        p = new CArray2D<T>[a];
        for (int i = 0; i < a; i++)
        {
            p[i].set(b, c);
        }
        _c = c;
    }
    CArray2D<T> &operator[](int elem)
    {

        return p[elem];
    }
    ~CArray3D()
    {
        delete[] p;
    }
};

int main()
{
    CArray3D<int> a(3, 4, 5);
    int No = 0;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 4; ++j)
            for (int k = 0; k < 5; ++k)
                a[i][j][k] = No++;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 4; ++j)
            for (int k = 0; k < 5; ++k)
                cout << a[i][j][k] << ",";

    CArray3D<char> b(3, 4, 5);
    char c = 'A';
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 4; ++j)
            for (int k = 0; k < 5; ++k)
                b[i][j][k] = c++;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 4; ++j)
            for (int k = 0; k < 5; ++k)
                cout << b[i][j][k] << ",";

    return 0;
}

/*
template <class T>
class CArray1D
{
    T *p;
    int dim;

public:
    CArray1D(int a);
    ~CArray1D();
    T &operator[](int n);
};

//构造函数
template <class T>
CArray1D<T>::CArray1D(int a) : dim(a)
{
    p = new T[a];
}
//析构函数
template <class T>
CArray1D<T>::~CArray1D()
{
    delete[] p;
}
//重载“[]”
template <class T>
T &CArray1D<T>::operator[](int n)
{
    assert(n >= 0 && n < dim);
    return p[n];
}
//_________________________________________________//
// CArray2D类
template <class T>
class CArray2D
{
    CArray1D<T> *p;
    int dim1;

public:
    CArray2D(int a);
    ~CArray2D();
    CArray1D<T> &operator[](int n);
};

template <class T>
CArray2D<T>::CArray2D(int a) : dim1(a)
{
    p = new T *[a];
}
template <class T>
CArray2D<T>::~CArray2D()
{
    delete[] p;
}
template <class T>
CArray1D<T> &CArray2D<T>::operator[](int n)
{
    return p[n];
}
template <class T>
class CArray3D
{
private:
    CArray2D<T> *p;
    int dim1;

public:
    CArray3D(int a);
    ~CArray3D();
    CArray2D<T> &operator[](int i);
};
template <class T>
CArray3D<T>::CArray3D(int a)
{
    p = new T **[a];
    for (int i = 0; i < a; i++)
    {
        p[i] = new T *[b];
        for (int j = 0; j < n; j++)
            p[i][j] = new T[c];
    }
}

template <class T>
CArray3D<T>::~CArray3D()
{
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            delete[] p[i][j];
        }
        delete[] p[i];
    }
    delete[] p;
}
template <class T>
CArray2D<T> &CArray3D<T>::operator[](int n)
{
    return p[n];
}*/