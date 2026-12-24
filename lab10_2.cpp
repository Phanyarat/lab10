#include <iostream>
using namespace std;

// ขอให้เติมมาเฉพาะ function printO() โดยที่ไม่ต้องเติม function main() มาในช่องนี้
int printO(int lines, int times)
{

	if (times <= 0 || lines <= 0)
	{
		cout << "Invalid input";
		return 0;
	}

	else
	{
		int j = 0;
		while (j < lines)
		{
			int i = 0;
			while (i < times)
			{
				cout << "O";
				i++;
			}
			cout << endl;
			j++;
		}
	}

	return 0;
}

int main()
{

	printO(2, 2);
	cout << "\n";

	printO(3, 5);
	cout << "\n";

	printO(5, 3);
	cout << "\n";

	printO(0, 3);
	cout << "\n";

	printO(7, -1);
	cout << "\n";

	return 0;
}
