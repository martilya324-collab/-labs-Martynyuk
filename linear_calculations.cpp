/*************************************
 * Автор:   Мартынюк Илья            *
 * Задание: Линейные алгоритмы       *
 * Вариант: 6                        *
 ************************************/

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main() {
	// Sides of a triangle:
	double a;
	double b;
	double c;

	// Input
	cin >> a >> b >> c;

	// Calculation
	double A = acos((b * b + c * c - a * a) / (2.0 * b * c));
	double B = asin((b * sin(A)) / a);
	double C = acos(-1.0) - A - B;
	double p = (a + b + c) / 2.0;
	double C1 = 2.0 * atan(sqrt(((p - a) * (p - b)) / (p * (p - c))));

	// Output
	cout << fixed << setprecision(6);
	cout << A << "; " << B << "; "<< C;

	return 0;
}