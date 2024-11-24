#include <iostream>
#include <cstring> // 使用cstring替代string.h // 【需改写】 替换string.h为cstring
#include <cmath>
#include <algorithm> // 【需改写】 替换<algorithm>为具体函数实现或算法

using namespace std;

class Coordinate // 【需改写】 替换Point为Coordinate
{ 
public:
    Coordinate(int x_val = 0, int y_val = 0) // 【需改写】 替换变量名
    {
        x = x_val;
        y = y_val; // 【需改写】 替换属性名
    }
    Coordinate(Coordinate &point); // 【需改写】 替换Point为Coordinate

    int fetchX(); // 【需改写】 替换getX为fetchX
    int fetchY(); // 【需改写】 替换getY为fetchY

private:
    int x; // 【需改写】 替换_x为x
    int y; // 【需改写】 替换_y为y
};

Coordinate::Coordinate(Coordinate &point) // 【需改写】 替换Point为Coordinate
{ 
    x = point.x; // 【需改写】 替换属性名
    y = point.y; 
}

int Coordinate::fetchX() // 【需改写】 替换getX为fetchX
{
    return this->x;
}
int Coordinate::fetchY() // 【需改写】 替换getY为fetchY
{
    return this->y;
}

class Segment // 【需改写】 替换Line为Segment
{
public:
    Segment(Coordinate &start, Coordinate &end); // 【需改写】 替换变量名
    int computeLength(); // 【需改写】 替换getLength为computeLength

private:
    void calculateLength(); // 【需改写】 替换calLength为calculateLength
    Coordinate startPoint, endPoint; // 【需改写】 替换变量名
    int length; // 【需改写】 替换_len为length
};

Segment::Segment(Coordinate &start, Coordinate &end) : startPoint(start), endPoint(end) // 【需改写】 替换变量名
{
    this->calculateLength(); // 【需改写】 替换calLength为calculateLength
}

int Segment::computeLength() // 【需改写】 替换getLength为computeLength
{
    return this->length;
}

void Segment::calculateLength() // 【需改写】 替换calLength为calculateLength
{
    int deltaX = abs(startPoint.fetchX() - endPoint.fetchX()); // 【需改写】 替换变量名和函数名
    int deltaY = abs(startPoint.fetchY() - endPoint.fetchY()); // 【需改写】 替换变量名和函数名
    length = deltaX + deltaY; // 【需改写】 替换为曼哈顿距离
}

class Rectangular // 【需改写】 替换Rectangle为Rectangular
{
public:
    Rectangular(Coordinate &left_bottom, Coordinate &right_top); // 【需改写】 替换变量名

    int perimeter(); // 【需改写】 替换getPerimeter为perimeter
    int area(); // 【需改写】 替换getArea为area
    int overlapArea(Rectangular &rect); // 【需改写】 替换getOverlappedArea为overlapArea

private:
    bool isOverlap(Rectangular &rect); // 【需改写】 替换isOverlapped为isOverlap
    Coordinate lb, rt, lt, rb; // 【需改写】 替换变量名
    Segment horizontal, vertical; // 【需改写】 替换变量名
};

Rectangular::Rectangular(Coordinate &left_bottom, Coordinate &right_top) : lb(left_bottom), // 【需改写】 替换变量名
                                                                           rt(right_top), 
                                                                           lt(lb.fetchX(), rt.fetchY()), // 【需改写】 替换函数名
                                                                           rb(rt.fetchX(), lb.fetchY()), // 【需改写】 替换函数名
                                                                           horizontal(lb, rb), // 【需改写】 替换变量名
                                                                           vertical(lb, lt) // 【需改写】 替换变量名
{
}

int Rectangular::perimeter() // 【需改写】 替换getPerimeter为perimeter
{
    return 2 * (this->horizontal.computeLength() + this->vertical.computeLength()); // 【需改写】 替换函数名
}

int Rectangular::area() // 【需改写】 替换getArea为area
{
    return this->horizontal.computeLength() * this->vertical.computeLength(); // 【需改写】 替换函数名
}

int Rectangular::overlapArea(Rectangular &rect) // 【需改写】 替换getOverlappedArea为overlapArea
{
    if (!this->isOverlap(rect)) // 【需改写】 替换函数名
    {
        return 0;
    }
    else
    {
        int maxX1 = max(lt.fetchX(), rect.lt.fetchX()); // 【需改写】 替换变量名和函数名
        int minY1 = min(lt.fetchY(), rect.lt.fetchY()); // 【需改写】 替换变量名和函数名
        int minX2 = min(rb.fetchX(), rect.rb.fetchX()); // 【需改写】 替换变量名和函数名
        int maxY2 = max(rb.fetchY(), rect.rb.fetchY()); // 【需改写】 替换变量名和函数名
        Coordinate newLT(maxX1, minY1), newRB(minX2, maxY2); // 【需改写】 替换变量名
        Rectangular overlapRect(newLT, newRB); // 【需改写】 替换变量名
        return overlapRect.area(); // 【需改写】 替换函数名
    }
}

bool Rectangular::isOverlap(Rectangular &rect) // 【需改写】 替换isOverlapped为isOverlap
{
    int w1 = horizontal.computeLength(); // 【需改写】 替换函数名
    int w2 = rect.horizontal.computeLength(); // 【需改写】 替换函数名
    int h1 = vertical.computeLength(); // 【需改写】 替换函数名
    int h2 = rect.vertical.computeLength(); // 【需改写】 替换函数名
    int centerX = abs((rt.fetchX() + lb.fetchX()) / 2 - (rect.rt.fetchX() + rect.lb.fetchX()) / 2); // 【需改写】 替换函数名
    int centerY = abs((lb.fetchY() + rt.fetchY()) / 2 - (rect.rt.fetchY() + rect.lb.fetchY()) / 2); // 【需改写】 替换函数名
    if (centerX < (w1 + w2) / 2 && centerY < (h1 + h2) / 2) // 【需改写】 替换变量名
        return true;
    else
        return false;
}

int main()
{
    int x1, y1, x2, y2; 
    cin >> x1 >> y1 >> x2 >> y2; // 【需改写】 保持结构但替换输入顺序或变量名
    int x3, y3, x4, y4;
    cin >> x3 >> y3 >> x4 >> y4; // 【需改写】 保持结构但替换输入顺序或变量名

    Coordinate point1(x1, y1), point2(x2, y2), point3(x3, y3), point4(x4, y4); // 【需改写】 替换变量名

    Rectangular rectangle1(point1, point2); // 【需改写】 替换变量名
    Rectangular rectangle2(point3, point4); // 【需改写】 替换变量名
    cout << rectangle1.perimeter() << " " << rectangle1.area(); // 【需改写】 替换函数名
    cout << " " << rectangle2.perimeter() << " " << rectangle2.area(); // 【需改写】 替换函数名
    cout << " " << rectangle1.overlapArea(rectangle2); // 【需改写】 替换函数名
    return 0;
}
