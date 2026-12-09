#include <iostream>
#include <clocale>
using namespace std;
int main()
{
	int n;
	cin >> n;
	if (n % 2 == 0)
		return 1;
	int arr[100][100] = {};
	int c = (n / 2);
	for (int i = 0;i < n;i++)
		for (int j = 0;j < n;j++)
		{
			if (j == (n - 1 - i + c) || j == (i - c) || (j == n - 1 - i - c) || (j == i + c))
				arr[i][j] = 1;
		}
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
			if (abs(i - c) + abs(j - c) <= c)
				cout << arr[i][j] << " ";
			else
				cout << "  ";
		cout << endl;
	}
	return 0;
}