#include <iostream>
#include <string.h>
#include <cmath>
#include <algorithm>

using namespace std;

class pOINTEReee
{
public:
    pOINTEReee(int _xx_x = 0, int yy = 0)
    {
        _x = _xx_x;
        _y = yy;
    }
    pOINTEReee(pOINTEReee &p);

    int get_X();
    int getY();

private:
    int _x;
    int _y;
};

pOINTEReee::pOINTEReee(pOINTEReee &p)
{ //复制构造函数的实现
    _x = p._x;
    _y = p._y;
}

int pOINTEReee::get_X()
{
    return this->_x;
}
int pOINTEReee::getY()
{
    return this->_y;
}

class llllineee
{
public:
    llllineee(pOINTEReee &a, pOINTEReee &b);
    int getLength();

private:
    void calLength(); //计算线段长度，并保存到属性 _len 中
    pOINTEReee _pa, _pb;
    int _len;
};

llllineee::llllineee(pOINTEReee &a, pOINTEReee &b) : _pa(a), _pb(b)
{
    this->calLength();
}

int llllineee::getLength()
{
    return this->_len;
}

//只考虑平行状况tianchong1
void llllineee::calLength()
{
    int dx = abs(_pa.get_X() - _pb.get_X());
    int dy = abs(_pa.getY() - _pb.getY());
    _len = dy + dx;
}

class TANGLErec
{
public:
    TANGLErec(pOINTEReee &lb_pt, pOINTEReee &rt_pt); //两个输入参数分别是左下角，右上角

    int getPerr();                    //周长
    int geta();                         //面积
    int getOverlappedArea(TANGLErec &rec); //计算与另一个矩形重合面积

private:
    bool isOverlapped(TANGLErec &rec);
    pOINTEReee _LB, _RT, _LT, _RB; //左下角，左上角，右下角，右上角
    llllineee _horizontal_llllineee;
    llllineee _vertical_llllineee;
};

TANGLErec::TANGLErec(pOINTEReee &lb_pt, pOINTEReee &rt_pt) : _LB(lb_pt),
                                                   _RT(rt_pt),
                                                   _LT(_LB.get_X(), _RT.getY()),
                                                   _RB(_RT.get_X(), _LB.getY()),
                                                   _horizontal_llllineee(_LB, _RB),
                                                   _vertical_llllineee(_LB, _LT)
{
}

int TANGLErec::getPerr()
{
    return 2 * (this->_horizontal_llllineee.getLength() + this->_vertical_llllineee.getLength());
}

int TANGLErec::geta()
{
    return this->_horizontal_llllineee.getLength() * this->_vertical_llllineee.getLength();
}

int TANGLErec::getOverlappedArea(TANGLErec &rec)
{

    if (!this->isOverlapped(rec))
    {
        return 0;
    }
    else
    {
        int tmpx1=_LT.get_X()>rec._LT.get_X()?_LT.get_X():rec._LT.get_X();
        int tmpy1=_LT.getY()>rec._LT.getY()?rec._LT.getY():_LT.getY();
        int tmpx2=_RB.get_X()>rec._RB.get_X()?rec._RB.get_X():_RB.get_X();
        int tmpy2=_RB.getY()>rec._RB.getY()?_RB.getY():rec._RB.getY();
        pOINTEReee n_lt(tmpx1,tmpy1),n_rb(tmpx2,tmpy2);
        TANGLErec lappedArea(n_lt,n_rb);
        return lappedArea.geta();
    }
}

bool TANGLErec::isOverlapped(TANGLErec &rec)
{
    int w1 = _horizontal_llllineee.getLength();
    int w2 = rec._horizontal_llllineee.getLength();
    int h1 = _vertical_llllineee.getLength();
    int h2 = rec._vertical_llllineee.getLength();
    llllineee midp1(_LB, _RT), midp2(rec._LB, rec._RT);
    int w = abs((_RT.get_X() + _LB.get_X()) / 2 - (rec._RT.get_X() + rec._LB.get_X()) / 2);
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

    pOINTEReee p1(x1, y1), p2(x2, y2), p3(x3, y3), p4(x4, y4);

    TANGLErec rec1(p1, p2);
    TANGLErec rec2(p3, p4);
    cout << rec1.getPerr() << " " << rec1.geta();
    cout << " " << rec2.getPerr() << " " << rec2.geta();
    cout << " " << rec1.getOverlappedArea(rec2);
    int i;
    cin >> i;
    switch (i)
    {
    case /* constant-expression */:
        /* code */
        break;
    
    default:
        break;
    }
    return 0;
}
