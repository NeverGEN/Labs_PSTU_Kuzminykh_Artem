#include <iostream>
#include <clocale>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int arr[100][100] = {};
	for (int i = 0;i < n;i++)
		for (int j = 0;j < n;j++)
		{
			if (j == i || (i + j) == (n - 1))
				arr[i][j] = 0;
			else
				arr[i][j] = 1;
		}
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
			cout << arr[i][j] << " ";
		cout << endl;
	}
	return 0;
}