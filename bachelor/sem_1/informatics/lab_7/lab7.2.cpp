#include <iostream>
#include <clocale>
#include <cstdlib>
#include <cstdarg>
using namespace std;
struct frac
{
	int n;
	int den;
};
int gcd(int a, int b)
{
	while (b != 0)
	{
		int r = a % b;
		a = b;
		b = r;
	}
	return a;
}
frac sum(int k, ...)
{
	va_list(arg);
	va_start(arg, k);
	frac s;
	s.n = 0;
	s.den = 1;
	for (int i = 0;i < k;i++)
	{
		frac f = va_arg(arg, frac);
		if (s.den != f.den)
		{
			s.n = s.n * f.den + f.n * s.den;
			s.den = s.den * f.den;
		}
		else
			s.n = s.n + f.n;
		int g = gcd(abs(s.n), s.den);
		s.n = s.n / g;
		s.den = s.den / g;
	}
	va_end(arg);
	return s;
}
frac show(frac s)
{
	if (s.den == 1)
		cout << s.n << endl;
	else if (s.den > 1)
		cout << s.n << " / " << s.den << endl;
	return s;
}
int main()
{
	setlocale(LC_ALL, ".UTF8");
	frac f[12] = { { 3, 2 },{ 1, 3 },{ 7, 6 },{ 1, 4 },
		{ 3, 4 },{ 2, 5 },{ 1, 10 },{ 3, 5 },{ 9, 5 },
		{ 1, 8 },{ 3, 8 },{ 4, 12 } };
	frac s;
	s = sum(5, f[0], f[1], f[2], f[3], f[4]);
	cout << "Сумма 5 дробей: ";
	show(s);
	s = sum(10, f[0], f[1], f[2], f[3], f[4],
		f[5], f[6], f[7], f[8], f[9]);
	cout << "Сумма 10 дробей: ";
	show(s);
	s = sum(12, f[0], f[1], f[2], f[3], f[4], f[5],
		f[6], f[7], f[8], f[9], f[10], f[11]);
	cout << "Сумма 12 дробей: ";
	show(s);
	return 0;
}