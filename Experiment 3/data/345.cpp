#include <iostream>
#include <string.h>
#include <cmath>
#include <algorithm>

using namespace std;

class Point
{
public:
    Point(int xx = 0, int yy = 0)
    {
        _x = xx;
        _y = yy;
    }
    Point(Point &p);

    int getX();
    int getY();

private:
    int _x;
    int _y;
};

Point::Point(Point &p)
{ //复制构造函数的实现
    _x = p._x;
    _y = p._y;
}

int Point::getX()
{
    return this->_x;
}
int Point::getY()
{
    return this->_y;
}

class Line
{
public:
    Line(Point &a, Point &b);
    int getLength();

private:
    void calLength(); //计算线段长度，并保存到属性 _len 中
    Point _pa, _pb;
    int _len;
};

Line::Line(Point &a, Point &b) : _pa(a), _pb(b)
{
    this->calLength();
}

int Line::getLength()
{
    return this->_len;
}

//只考虑平行状况tianchong1
void Line::calLength()
{
    int dx = abs(_pa.getX() - _pb.getX());
    int dy = abs(_pa.getY() - _pb.getY());
    _len = dy + dx;
}

class Rectangle
{
public:
    Rectangle(Point &lb_pt, Point &rt_pt); //两个输入参数分别是左下角，右上角

    int getPerimeter();                    //周长
    int getArea();                         //面积
    int getOverlappedArea(Rectangle &rec); //计算与另一个矩形重合面积

private:
    bool isOverlapped(Rectangle &rec);
    Point _LB, _RT, _LT, _RB; //左下角，左上角，右下角，右上角
    Line _horizontal_line;
    Line _vertical_line;
};

Rectangle::Rectangle(Point &lb_pt, Point &rt_pt) : _LB(lb_pt),
                                                   _RT(rt_pt),
                                                   _LT(_LB.getX(), _RT.getY()),
                                                   _RB(_RT.getX(), _LB.getY()),
                                                   _horizontal_line(_LB, _RB),
                                                   _vertical_line(_LB, _LT)
{
}

int Rectangle::getPerimeter()
{
    return 2 * (this->_horizontal_line.getLength() + this->_vertical_line.getLength());
}

int Rectangle::getArea()
{
    return this->_horizontal_line.getLength() * this->_vertical_line.getLength();
}

int Rectangle::getOverlappedArea(Rectangle &rec)
{

    if (!this->isOverlapped(rec))
    {
        return 0;
    }
    else
    {
        int tmpx1=_LT.getX()>rec._LT.getX()?_LT.getX():rec._LT.getX();
        int tmpy1=_LT.getY()>rec._LT.getY()?rec._LT.getY():_LT.getY();
        int tmpx2=_RB.getX()>rec._RB.getX()?rec._RB.getX():_RB.getX();
        int tmpy2=_RB.getY()>rec._RB.getY()?_RB.getY():rec._RB.getY();
        Point n_lt(tmpx1,tmpy1),n_rb(tmpx2,tmpy2);
        Rectangle lappedArea(n_lt,n_rb);
        return lappedArea.getArea();
    }
}

bool Rectangle::isOverlapped(Rectangle &rec)
{
    int w1 = _horizontal_line.getLength();
    int w2 = rec._horizontal_line.getLength();
    int h1 = _vertical_line.getLength();
    int h2 = rec._vertical_line.getLength();
    Line midp1(_LB, _RT), midp2(rec._LB, rec._RT);
    int w = abs((_RT.getX() + _LB.getX()) / 2 - (rec._RT.getX() + rec._LB.getX()) / 2);
    int h = abs((_LB.getY() + _RT.getY()) / 2 - (rec._RT.getY() + rec._LB.getY()) / 2);
    if (w < (w1 + w2) / 2 && h < (h1 + h2) / 2)
        return true;
    else
        return false;
}

int main()
{
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    int x3, y3, x4, y4;
    cin >> x3 >> y3 >> x4 >> y4;

    Point p1(x1, y1), p2(x2, y2), p3(x3, y3), p4(x4, y4);

    Rectangle rec1(p1, p2);
    Rectangle rec2(p3, p4);
    cout << rec1.getPerimeter() << " " << rec1.getArea();
    cout << " " << rec2.getPerimeter() << " " << rec2.getArea();
    cout << " " << rec1.getOverlappedArea(rec2);
    return 0;
}
