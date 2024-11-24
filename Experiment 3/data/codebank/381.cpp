#include <iostream>
#include <vector>
#include <iomanip>
#include <cmath>

using namespace std;

//下面需要补充多个类的声明及实现代码
//____qcodep____
class Point
{
public:
    Point(){};
    Point(double _x, double _y) : x(_x), y(_y) {}
    Point(const Point &p) : x(p.x), y(p.y) {}
    double getX() { return x; }
    double getY() { return y; }

private:
    double x;
    double y;
};

class Line
{
private:
    Point p1, p2;

public:
    Line() {}
    Line(Point _p1, Point _p2) : p1(_p1), p2(_p2) {}

    double getLine()
    {
        double dx = fabs(p1.getX() - p2.getX());
        double dy = fabs(p1.getY() - p2.getY());
        return sqrt(dx * dx + dy * dy);
    }
};
double If(Point p1, Point p2, Point p3, Point p4)
{
    double x1 = p1.getX();
    double y1 = p1.getY();
    double x2 = p2.getX();
    double y2 = p2.getY();
    double x3 = p3.getX();
    double y3 = p3.getY();
    double x4 = p4.getX();
    double y4 = p4.getY();
    bool if1 = true, if2 = true, if11 = true;
    if ((((x3 - x1) * (y2 - y1) - (x2 - x1) * (y3 - y1)) * ((x4 - x1) * (y2 - y1) - (x2 - x1) * (y4 - y1))) < 0.000001)
    {
        if1 = false;
    }
    if ((((x1 - x4) * (y3 - y4) - (x3 - x4) * (y1 - y4)) * ((x2 - x4) * (y3 - y4) - (x3 - x4) * (y2 - y4))) < 0.000001)
    {
        if2 = false;
    }
    if (if1 == false && if2 == false)
    {
        if11 = false;
    }
    //((x4 - x1) * (y2 - y1) - (x2 - x1) * (y4 - y1)))
    bool _if1 = true, _if2 = true, _if11 = true;
    if ((((x3 - x1) * (y4 - y1) - (x4 - x1) * (y3 - y1)) * ((x2- x1) * (y4 - y1) - (x4- x1) * (y2 - y1))) < 0.000001)
    {
        _if1 = false;
    }
    if ((((x1 - x2) * (y3 - y2) - (x3 - x2) * (y1 - y2)) * ((x4 - x2) * (y3 - y2) - (x3 - x2) * (y4 - y2))) < 0.000001)
    {
        _if2 = false;
    }
    if (_if1 == false && _if2 == false)
    {
        _if11 = false;
    }
    if (if11 == false || _if11 == false)
    {
        return false;
    }
    else
        return true;
}

class Quadrilateral
{
private:
    Point p1, p2, p3, p4;
    Line l1, l2, l3, l4;

public:
    Quadrilateral(vector<Point> vertices) : p1(vertices[0]), p2(vertices[1]), p3(vertices[2]), p4(vertices[3]), l1(vertices[0], vertices[1]), l2(vertices[1], vertices[2]), l3(vertices[2], vertices[3]), l4(vertices[3], vertices[0]) {}

    int verify();
    double getArea();
    double getPerimeter();
};
int Quadrilateral::verify()
{
    if (If(p1, p2, p3, p4))
        return 1;
    else
        return 0;
}
double Quadrilateral::getArea()
{
    if (verify() == 0)
    {
        // cout<<"flag";
        return 0;
    }
    else
    {
        double area = 0;
        double x1 = p1.getX();
        double y1 = p1.getY();
        double x2 = p2.getX();
        double y2 = p2.getY();
        double x3 = p3.getX();
        double y3 = p3.getY();
        double x4 = p4.getX();
        double y4 = p4.getY();

        /*cout<<"("<<x1<<","<<y1<<")"<<" ";
        cout<<"("<<x2<<","<<y2<<")"<<" ";
        cout<<"("<<x3<<","<<y3<<")"<<" ";
        cout<<"("<<x4<<","<<y4<<")"<<" ";
        cout<<endl;*/
        area = (x1 - x4) * (y3 - y4) - (x3 - x4) * (y1 - y4) + (x3 - x2) * (y1 - y2) - (x1 - x2) * (y3 - y2);
        area = area / 2;

        return fabs(area);
    }
}
double Quadrilateral::getPerimeter()
{
    if (verify() == 0)
        return 0;
    else
    {
        return (l1.getLine() + l2.getLine() + l3.getLine() + l4.getLine());
    }
}

class Parallelogram
{
private:
    Point p1, p2, p3, p4;
    Line l1, l2, l3, l4;

public:
    Parallelogram(vector<Point> vertices) : p1(vertices[0]), p2(vertices[1]), p3(vertices[2]), p4(vertices[3]), l1(vertices[0], vertices[1]), l2(vertices[1], vertices[2]), l3(vertices[2], vertices[3]), l4(vertices[3], vertices[0]) {}
    int verify();
    double getArea();
    double getPerimeter();
};
int Parallelogram::verify()
{
    if (!If(p1, p2, p3, p4))
        return 0;
    else
    {
        if (l1.getLine() == l3.getLine() && l2.getLine() == l4.getLine())
            return 1;
        else
            return 0;
    }
}
double Parallelogram::getArea()
{
    if (verify() == 0)
        return 0;
    else
    {
        double area = 0;
        double x1 = p1.getX();
        double y1 = p1.getY();
        double x2 = p2.getX();
        double y2 = p2.getY();
        double x3 = p3.getX();
        double y3 = p3.getY();
        double x4 = p4.getX();
        double y4 = p4.getY();
        area = (x1 - x4) * (y3 - y4) - (x3 - x4) * (y1 - y4) + (x3 - x2) * (y1 - y2) - (x1 - x2) * (y3 - y2);
        area = area / 2;

        return fabs(area);
    }
}
double Parallelogram::getPerimeter()
{
    if (verify() == 0)
        return 0;
    else
    {
        return (l1.getLine() + l2.getLine() + l3.getLine() + l4.getLine());
    }
}
class Rectangle
{
private:
    Point p1, p2, p3, p4;
    Line l1, l2, l3, l4;

public:
    Rectangle(vector<Point> vertices) : p1(vertices[0]), p2(vertices[1]), p3(vertices[2]), p4(vertices[3]), l1(vertices[0], vertices[1]), l2(vertices[1], vertices[2]), l3(vertices[2], vertices[3]), l4(vertices[3], vertices[0]) {}

    int verify();
    double getArea();
    double getPerimeter();
};
int Rectangle::verify()
{
    if (!If(p1, p2, p3, p4))
        return 0;
    else
    {
        if (l1.getLine() == l3.getLine() && l2.getLine() == l4.getLine())
        {
            Line ll1(p1, p3), ll2(p2, p4);
            if (ll2.getLine() == ll1.getLine())
                return 1;
        }

        else
            return 0;
    }
    return 0;
}
double Rectangle::getArea()
{
    if (verify() == 0)
        return 0;
    else
    {
        double area = 0;
        double x1 = p1.getX();
        double y1 = p1.getY();
        double x2 = p2.getX();
        double y2 = p2.getY();
        double x3 = p3.getX();
        double y3 = p3.getY();
        double x4 = p4.getX();
        double y4 = p4.getY();
        area = (x1 - x4) * (y3 - y4) - (x3 - x4) * (y1 - y4) + (x3 - x2) * (y1 - y2) - (x1 - x2) * (y3 - y2);
        area = area / 2;

        return fabs(area);
    }
}
double Rectangle::getPerimeter()
{
    if (verify() == 0)
        return 0;
    else
    {
        return (l1.getLine() + l2.getLine() + l3.getLine() + l4.getLine());
    }
}

//填空结束

int main()
{
    vector<Point> vertices;
    for (int i = 0; i < 4; i++)
    {
        double x, y;
        cin >> x >> y;
        Point p(x, y);
        vertices.push_back(p);
    }
    /*for(int i=0;i<4;i++)
    {
        cout<<"("<<vertices[i].getX()<<","<<vertices[i].getY()<<")";
    }
    cout<<endl;*/

    Quadrilateral q(vertices);
    Parallelogram pa(vertices);
    Rectangle r(vertices);

    cout << fixed << setprecision(2);

    cout << (q.verify() ? 1 : 0) << endl;
    cout << q.getArea() << endl;
    cout << q.getPerimeter() << endl;

    cout << (pa.verify() ? 1 : 0) << endl;
    cout << pa.getArea() << endl;
    cout << pa.getPerimeter() << endl;

    cout << (r.verify() ? 1 : 0) << endl;
    cout << r.getArea() << endl;
    cout << r.getPerimeter() << endl;

    return 0;
}