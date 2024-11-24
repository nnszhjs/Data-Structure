#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class StringUtils
{
public:
    static double str2Double(const string &s);
    //字符串转double，以下类似
    static string double2Str(double d);
    static int str2Int(const string &s);
    static string int2Str(int i);
};

string StringUtils::double2Str(double d)
{
    string res = "";
    stringstream ss;
    ss << d;
    ss >> res;
    return res;
}

string StringUtils::int2Str(int i)
{
    string res = "";
    stringstream ss;
    ss << i;
    ss >> res;
    return res;
}

double StringUtils::str2Double(const string &s)
{
    stringstream ss;
    ss << s;
    double d = 0;
    ss >> d;
    return d;
}

int StringUtils::str2Int(const string &s)
{
    stringstream ss;
    ss << s;
    int i = 0;
    ss >> i;
    return i;
}

//以下定义并实现IntNumber类（可重用354一题“整数加减”的答案）
class IntNumber
{
public:
    IntNumber(string ss = "");
    ~IntNumber() {}
    void add(IntNumber &n);
    void subtract(IntNumber &n);
    int getVal()const;
    void setVal(string _s);

private:
    string s;
    int val;
};
IntNumber::IntNumber(string ss)
{
    s = ss;
    StringUtils tools;
    val = tools.str2Int(ss);
}
void IntNumber::add(IntNumber &n)
{
    val = val + n.val;
    return;
}
void IntNumber::subtract(IntNumber &n)
{
    val = val - n.val;
    return;
}
void IntNumber::setVal(string _s)
    StringUtils tools;
    val = tools.str2Int(_s);
    return;
}
int IntNumber::getVal()const
{
    return val;
}

class RealNumber
{
public:
    RealNumber(string v);
    RealNumber(const RealNumber &rn);

    void subtract(const RealNumber &realX);
    //当前对象减去另一个对象，结果保存在当前对象
    void add(const RealNumber &realX);
    //当前对象加上另一个对象，结果保存在当前对象

    //这里有一个函数需要定义，该函数名称为 toString，需要一个输入参数 precision，返回一个string。
    //输入参数precision的含义:
    // 1)控制输出的小数部分精度
    // 2)默认值-1表示保持原有精度，不舍去小数
    // 3)舍去部分不作四舍五入。
    //比如 RealNumber 对象 r 的值为1.09
    //调用 r.toString()，返回 1.23
    //调用 r.toString(1)，返回 1.0
    //调用 r.toString(3), 返回 1.090
    string toString(int precision = -1);

private:
    void calculate(const RealNumber &realX, int operation);
    //执行与另一个实数的计算操作，将结果存到当前对象
    //@operation = 1 加法; = 2 减法； 其他值，无操作
    IntNumber _lPart; //小数点左边部分
    IntNumber _rPart; //小数点右边部分
    string _strVal;
};

RealNumber::RealNumber(string v)
{
    int pos = v.find('.', 0);
    if (pos < 0)
    {
        this->_lPart.setVal(v);
        this->_rPart.setVal("0");
    }
    else
    {
        string l = v.substr(0, pos);
        string r = v.substr(pos + 1);
        this->_lPart.setVal(l);
        this->_rPart.setVal(r);
    }
    this->_strVal = this->toString();
}

RealNumber::RealNumber(const RealNumber &rn) : _lPart(rn._lPart),
                                               _rPart(rn._rPart)
{
    this->_strVal = rn.toString();
}

void RealNumber::subtract(const RealNumber &realX)
{
    this->calculate(realX, 2);
}

void RealNumber::add(const RealNumber &realX)
{
    this->calculate(realX, 1);
}

void RealNumber::calculate(const RealNumber &realX, int operation)
{
    double me = StringUtils::str2Double(this->_strVal);
    double x = StringUtils::str2Double(realX._strVal);

    double rlt = 0;
    if (operation == 1)
    {
        rlt = me + x;
    }
    else if (operation == 2)
    {
        rlt = me - x;
    }
    else
    {
        return;
    }

    string strRlt = StringUtils::double2Str(rlt);
    RealNumber rn(strRlt);

    this->_lPart = rn._lPart;
    this->_rPart = rn._rPart;
}

//******* 这里需要实现一个函数toString
string RealNumber::toString(int precision) 
{
    if (precision == -1)
    {
        string str1, str2;
        str1 = StringUtils::int2Str(_lPart.getVal());
        str2 = StringUtils::int2Str(_rPart.getVal());
        _strVal = str1 + "." + str2;
        return _strVal;
    }
    else
    {
        string str1, str2;
        str1 = StringUtils::int2Str(_lPart.getVal());
        str2 = StringUtils::int2Str(_rPart.getVal());
        str2 = str2.substr(0, precision);
        _strVal = str1 + "." + str2;
        return _strVal;
    }
}

int main()
{
    //读入两个字符串，分别表示两个实数；一个整数，表示输出的精度
    //输出两行；第一行是两个实数的相加的结果，第二行是第一个实数减去第二个实数的结果

    string s1, s2;
    cin >> s1;
    cin >> s2;
    int prec = 0;
    cin >> prec;

    RealNumber r1(s1);
    RealNumber r2(s2);
    r1.add(r2);
    cout << r1.toString(prec) << endl;

    r1 = RealNumber(s1);
    r1.subtract(r2);
    cout << r1.toString(prec) << endl;

    return 0;
}