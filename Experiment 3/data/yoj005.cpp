#include <stdio.h>
#include <iostream>
#include <math.h>
#define PI 3.1415926
long long fac[10000] = {1};
int p = 0;
int main()
{
	//个人习惯double  x,y是实数

	double x, y, sum = 0.0, mul;
	scanf("%lf %lf", &x, &y);
	while (x > 2 * PI)
		x -= 2 * PI;
	while (x < -2 * PI)
		x += 2 * PI;
	//求sin
	mul = x;
	for (int i = 1; fabs(mul) >= y; i += 2)
	{
		sum += mul;
		mul = -mul * x / (i + 1) * x / (i + 2);
	}
	printf("%lf\n", sum);

	sum = 0; //****
	//求cos
	mul = 1;
	for (int i = 0; fabs(mul) >= y; i += 2)
	{
		sum += mul;
		mul = -mul * x / (i + 1) * x / (i + 2);
	}
	printf("%lf\n", sum);

	return 0;
}