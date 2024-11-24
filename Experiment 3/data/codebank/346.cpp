#include <iostream>

using namespace std;
#include <bits/stdc++.h>
class Complex
{
public:
	Complex(double xx = 0, double yy = 0)
	{
		x = xx;
		y = yy;
	}
	// Complex(const Complex &c){}
	Complex add(Complex _c);
	void show();
	Complex sub(Complex _c);
	~Complex() {}

private:
	double x, y;
};
Complex Complex::add(Complex _c)
{
	x = x + _c.x;
	y = y + _c.y;
	return Complex(x, y);
}

void Complex::show()
{
	std::stringstream sstream1, sstream2;
	string strResult1, strResult2, ans;
	sstream1 << x;
	sstream2 << y;
	sstream1 >> strResult1;
	sstream2 >> strResult2;
	if (x == 0 && y == 0)
		cout << "0" << endl;
	else if (x == 0 && y != 0)
	{
		strResult2 = strResult2 + "i";
		cout << strResult2 << endl;
	}
	else if (x != 0 && y == 0)
		cout << strResult1 << endl;
	else
	{
		if (y > 0)
		{
			ans = strResult1 + "+" + strResult2 + "i";
			cout << ans << endl;
		}
		else
		{
			ans = strResult1 + strResult2 + "i";
			cout << ans << endl;
		}
	}
	return;
}
Complex Complex::sub(Complex _c)
{
	x = x - _c.x;
	y = y - _c.y;
	return Complex(x, y);
}

int main()
{
	double re, im;
	cin >> re >> im;
	Complex c1(re, im); // 用re, im初始化c1
	cin >> re;
	Complex c2 = re; // 用实数re初始化c2

	c1.show();
	c2.show();
	c1.add(c2); // 将C1与c2相加，结果保存在c1中
	c1.show();	// 将c1输出
	c2.sub(c1); // c2-c1，结果保存在c2中
	c2.show();	// 输出c2

	return 0;
}
