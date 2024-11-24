#include <iostream>
#include <iomanip>
#include <math.h>

using namespace std;

class Circle
{ 
public:
    Circle(int r);
   //此处可补充代码
   //____qcodep____
   double getr()const{return r;}

private:
    int r;
protected:
    const float COURSE_PI= 3.141592653;
};
Circle::Circle(int r):r(r){
}

class RectCircle : public Circle
{
public:
    RectCircle(int r=0, int t=0);
    double getArea() const;
private:
    int inner=0;
};
RectCircle::RectCircle(int r,int t):Circle(r),inner(t){}

//此处可补充代码
//____qcodep____
double RectCircle::getArea() const
{
    if(inner==0)
    {
        double area_circle=COURSE_PI*getr()*getr();
        double area_rect_in=2*getr()*getr();
        return area_circle+area_rect_in;
    }
    else if(inner==1)
    {
        double area_circle=COURSE_PI*getr()*getr();
        double area_rect_in=4*getr()*getr();
        return area_circle+area_rect_in;
    }
    else
    {
        return COURSE_PI*getr()*getr();
    }
}

int main(int argc, char *argv[])
{
    int r, type;
    cin>>r>>type;
    RectCircle A(r,type);
    cout<<setiosflags(ios::fixed)<<setprecision(2)<<A.getArea();
    return 0;
}