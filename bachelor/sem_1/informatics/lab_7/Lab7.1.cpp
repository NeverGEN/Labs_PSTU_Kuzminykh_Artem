#include <iostream>
#include <clocale>
#include <cstdlib>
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
double mult(double a, double b)
{
	return a * b;
}
frac mult(frac a, frac b)
{
	frac t;
	t.n = a.n * b.n;
	t.den = a.den * b.den;
	int g = gcd(abs(t.n), t.den);
	t.n = t.n / g;
	t.den = t.den / g;
	return t;
} 
int main()
{
	setlocale(LC_ALL, ".UTF8");
	double a, b;
	cout << "Введите 2 десятичных дроби: ";
	cin >> a >> b;
	cout << "Произведение десятичных дробей: " << mult(a, b) << endl;
	frac c, d;
	cout << "Введите 1 дробь (Числитель и знаменатель): ";
	cin >> c.n >> c.den;
	cout << "Введите 2 дробь (Числитель и знаменатель): ";
	cin >> d.n >> d.den;
	frac t = mult(c, d);
	if (t.den==1)
		cout << "Произведение обыкновенных дробей: " << t.n << endl;
	else if (t.den>1)
		cout << "Произведение обыкновенных дробей: " << t.n << " / " << t.den << endl;
	return 0;
}