// Lab_05.3.cpp
// Качинський Павло
// Лабораторна робота № 5.3
// Функції, що містять розгалуження та цикли з рекурентними співвідношеннями
// Варіант: 9

#include <iomanip>
#include <iostream>
#include <cmath>

using namespace std;

double p(const double x);

int main()
{
	cout << fixed;
	double gp, gk, z;
	int n;
	cout << "gp = "; cin >> gp;
	cout << "gk = "; cin >> gk;
	cout << "n = "; cin >> n;
	double dg = (gk - gp) / n;
	double g = gp;
	while (g <= gk)
	{
		z = p(2 * g + 1) + pow(p(pow(g, 2) -1), 2) + sqrt(p(1));

		cout << setw(10) << setprecision(4) << g << " " << setw(8) << z << endl;
		g += dg;
	}
	return 0;
}


double p(const double x)
{
	if (abs(x) >= 1)
		return (sin(x) + cos(x)) / (pow(sin(x), 2) + exp(x));
	else
	{
		double S = 0;
		int j = 0;
		double a = 0;
		do
		{
			double R = pow(-1, j) * (pow(x, 2 * j) / tgamma(2 * j + 1));
			
			j++;
			S += R;
		} while (j <= 4);
		a = S / cos(x);

		return a;
	}
}