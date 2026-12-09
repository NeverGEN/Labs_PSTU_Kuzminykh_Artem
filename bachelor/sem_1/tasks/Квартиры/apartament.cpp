#include <iostream>
#include <clocale>
#include <string>
using namespace std;
struct apartment
{
	int price;
	int floor;
	int square;
	string street;
};
int main()
{
	setlocale(LC_ALL,".UTF8");
	apartment kv[3];
	for (int i = 0;i < 3;i++)
	{
		cout << "Цена за квартиру: ";
		cin >> kv[i].price;
		cout << "Этаж: ";
		cin >> kv[i].floor;
		cout << "Площадь кв: ";
		cin >> kv[i].square;
		cout << "Улица: ";
		cin >> kv[i].street;
		cout << endl;
	}
	int tprice;
	cout << "\nБюджет на квартиру: ";
	cin >> tprice;
	for (int i = 0;i < 3;i++)
	{
		if (tprice >= kv[i].price)
		{
			cout << "Цена за квартиру: " << kv[i].price << endl;
			cout << "Этаж: " << kv[i].floor << endl;
			cout << "Площадь: " << kv[i].square << endl;
			cout << "Улица: " << kv[i].street << endl;
		}
	}
}