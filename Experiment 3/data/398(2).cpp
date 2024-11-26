#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;

//____qcodep____
class CShape
{
private:
  double a, b, c;

public:
  CShape(double _a = 1, double _b = 1, double _c = 1) : a(_a), b(_b), c(_c)
  {
  }
  virtual double Area() = 0;
  virtual void PrintInfo() = 0;
  double geta() { return a; }
  double getb() { return b; }
  double getc() { return c; }
};

class Rectangle : public CShape
{
  double aa, bb;

public:
  Rectangle(double _a = 1, double _b = 1, double _c = 1) : CShape(_a, _b, _c)
  {
    double tmp1, tmp2;
    cin >> tmp1 >> tmp2;
    aa = tmp1;
    bb = tmp2;
  };
  double Area();
  void PrintInfo();
};

double Rectangle::Area()
{
  return aa * bb;
}

void Rectangle::PrintInfo()
{
  cout << "Rectangle:" << Area() << endl;
}

class Triangle : public CShape
{
  double aa, bb, cc;

public:
  Triangle(double _a = 1, double _b = 1, double _c = 1) : CShape(_a, _b, _c)
  {
    double tmp1, tmp2, tmp3;
    cin >> tmp1 >> tmp2 >> tmp3;
    aa = tmp1;
    bb = tmp2;
    cc = tmp3;
  };
  double Area();
  void PrintInfo();
};
double Triangle::Area()
{
  double p;
  p = (aa + bb + cc) / 2;
  return sqrt(p * (p - aa) * (p - bb) * (p - cc));
}
void Triangle::PrintInfo()
{
  cout << "Triangle:" << Area() << endl;
}
class Circle : public CShape
{
  double aa;

public:
  Circle(double _a = 9, double _b = 1, double _c = 1) : CShape(_a, _b, _c)
  {
    double tmp1;
    cin >> tmp1;
    aa = tmp1;
  }
  double Area();
  void PrintInfo();
};
double Circle::Area()
{
  return 3.14 * aa * aa;
}
void Circle::PrintInfo()
{
  cout << "Circle:" << Area() << endl;
}

int MyCompare(const void *s1, const void *s2)
{
  double a1, a2;
  CShape **p1;
  CShape **p2;
  p1 = (CShape **)s1;
  p2 = (CShape **)s2;
  a1 = (*p1)->Area();
  a2 = (*p2)->Area();
  if (a1 < a2)
    return -1;
  else if (a2 < a1)
    return 1;
  else
    return 0;
}

int main()
{
  int n;
  CShape **pShapes;

  cin >> n;
  pShapes = new CShape *[n];
  for (int i = 0; i < n; i++)
  {
    char c;
    cin >> c;
    switch (c)
    {
    case 'R':
      //____qcodep____
      /*double tmp1, tmp2;
      cin >> tmp1 >> tmp2;
      Rectangle tmp(tmp1, tmp2);*/
      pShapes[i] = new Rectangle();

      break;
    case 'C':
      //____qcodep____
      /*double tmpp1;
      cin >> tmpp1;
      Circle tmpp(tmpp1);*/
      pShapes[i] = new Circle();
      break;
    case 'T':
      //____qcodep____
      /*double tmppp1, tmppp2, tmppp3;
      cin >> tmppp1 >> tmppp2 >> tmppp3;
      Triangle tmppp(tmppp1, tmppp2, tmppp3);*/
      pShapes[i] = new Triangle();
      break;
    }
  }

  qsort(pShapes, n, sizeof(CShape *), MyCompare);
  for (int i = 0; i < n; i++)
    pShapes[i]->PrintInfo();

  for (int i = 0; i < n; i++)
    delete pShapes[i];
  delete[] pShapes;

  return 0;
}
