#include <iostream>
#include <clocale>
#include <string.h>
#include <windows.h>
using namespace std;
const int n = 256;
int words(char s[])
{
	bool dig = false, let = false;
	for (int i = 0; s[i] != '\0';i++)
	{
		if (s[i] >= '0' && s[i] <= '9')
			dig = true;
		else
			let = true;
	}
	if (let == false)
		return 1;
	else if (dig == false)
		return 2;
	else
		return 3;
}
int restruct(char s[])
{
	char w[(n/2)][n], r[n] = "";
	int i = 0, c = 0;
	while (s[i] != '.' && s[i] != '\0')
	{
		if (s[i] == ' ')
			i++;
		else
		{
			int l = 0;
			while (s[i] != '.' && s[i] != ' ' && s[i] != '\0')
			{
				w[c][l] = s[i];
				l++;
				i++;
			}
			w[c][l] = '\0';
			c++;
		}
	}
	for (int t = 1; t <= 3; t++)
	{
		for (int k = 0; k < c; k++)
		{
			if (words(w[k]) == t)
			{
				strcat_s(r, w[k]);
				strcat_s(r, " ");
			}
		}
	}
	if (c > 0)
	{
		r[strlen(r) - 1] = '.';
		strcpy_s(s, n, r);
	}
	return c;
}
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, ".UTF8");
	char s[n];
	cout << "Введите текст, между словами ставьте пробел, в конце поставьте точку: ";
	cin.getline(s, n);
	int a = restruct(s);
	if (a == 0)
		cout << "В строке нет слов" << endl;
	else
	{
		cout << "Результат: ";
		setlocale(LC_ALL, "Russian");
		cout << s << endl;
	}
	return 0;
}