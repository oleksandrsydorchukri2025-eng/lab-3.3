// Lab_03_3.cpp
// < Сидорчук Олександр >
// Лабораторна робота № 3.3
// Розгалуження, задане графіком функції.
// Варіант 0.1
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	double x; // вхідний аргумент
		double R; // вхідний параметр
	double y; // результат обчислення виразу
	cout << "R = "; cin >> R;
	cout << "x = "; cin >> x;

	// розгалуження в повній формі
	if (x <= -7 - R)
		y = R;
	else
		if (-7 - R <= x && x <= -7 + R)
			y = R - sqrt(pow(R, 2) - pow(x + 7, 2));
		else
			if (-7 + R <= x && x <= -4)
				y = R;
			else
				if (-4 <= x && x <= 0)
					y = -(R / 4) * x;
				else
					if (0 <= x && x <= 3.14)
						y = sin(x);
					else
						if (x >= 3.14)
							y = x - 3.14;
	cout << endl;
	cout << "y = " << y << endl;
	cin.get();
	return 0;
}