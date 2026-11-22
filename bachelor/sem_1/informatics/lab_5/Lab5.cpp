#include <iostream>
#include <clocale>
using namespace std;
const int row = 2;
const int col = 6;
int sortmas(int n, int A[][col])
{
	bool p = true, m = true;
	for (int i = 1;i < col;i++)
	{
		int j = i - 1;
		if (A[n-1][j] > A[n-1][i])
			p = false;
		if (A[n-1][j] < A[n-1][i])
			m = false;
	}
	if (p == true)
		return 1;
	if (m == true)
		return 2;
	return 0;
}
int sortrow(int k, int A[][col])
{
	for (int i = 1;i < col;i++)
	{
		for (int j = i;j > 0;j--)
		{
			if (A[k][j] < A[k][j - 1])
			{
				int t = A[k][j];
				A[k][j] = A[k][j - 1];
				A[k][j - 1] = t;
			}
		}
	}
	return 0;
}

int main()
{
	setlocale(LC_ALL, ".UTF8");
	int n;
	int k;
	int A[row][col];
	for (int i = 0;i < row;i++)
	{
		for (int j = 0;j < col;j++)
			cin >> A[i][j];
	}
	cout << "Введите номер строки (1 или 2): ";
	cin >> n;
	int res;
	if (n > 0 && n < 3)
		res = sortmas(n, A);
	else
	{
		cout << "Такой строки не существует";
		return 1;
	}
	switch (res)
	{
		case(1):
			cout << "Строка " << n << " упорядочена по возрастанию" << endl;
			break;
		case(2):
			cout << "Строка " << n << " упорядочена по убыванию" << endl;
			break;
		default:
			cout << "Строка " << n << " не упорядочена" << endl;
			break;
	}
	for (int i = 0; i < row;i++)
	{
		if (sortmas(i, A) != 2)
			sortrow(i, A);
	}
	for (int i = 0;i < row;i++)
		for (int j = 0;j < col;j++)
		{
			cout << A[i][j] << " ";
			cout << endl;
		}
	return 0;
}