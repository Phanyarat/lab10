#include <iostream>
#include <iomanip> //For using setw(), setprecision(), ...
using namespace std;

double total, rate, pay;
int i = 0;
int times = 1;

int main()
{
	cout << "Enter initial loan: ";
	cin >> total;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	// int rate_per = (rate * loan) / 100;
	// int total = rate_per + loan;

	// use 'setw' to set width of table and 'left' to set left-alignment
	// you can change input argument of 'setw()' to see the effect
	// Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#";
	cout << setw(13) << left << "PrevBalance";
	cout << setw(13) << left << "Interest";
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";

	while (total > 0)
	{
		double rate_per = (rate * total) / 100;

		cout << setw(13) << left << times;
		cout << fixed << setprecision(2);
		cout << setw(13) << left << total;

		total = rate_per + total;
		if (pay < total)
		{

			cout << setw(13) << left << rate_per;
			cout << setw(13) << left << total;
			cout << setw(13) << left << pay;
			total = total - pay;
			cout << setw(13) << left << total << endl;
		}
		else
		{

			cout << setw(13) << left << rate_per;
			cout << setw(13) << left << total;
			cout << setw(13) << left << total;
			total = total - total;
			cout << setw(13) << left << total << endl;
		}

		times = times + 1;
	}

	// use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	// you can change input argument of 'setprecision()' to see the effect
	// cout << fixed << setprecision(2);
	// cout << setw(13) << left << 1;
	// cout << setw(13) << left << 1000.0;
	// cout << setw(13) << left << 50.0;
	// cout << setw(13) << left << 1050.0;
	// cout << setw(13) << left << 100.0;
	// cout << setw(13) << left << 950.0;
	// cout << "\n";

	return 0;
}
