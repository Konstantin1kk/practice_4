#include <iostream>

int main() {
	// Задание 1
	double result = 0;
	for (int n = 1; n <= 15; n++) {
		result += (1 - 1.0 / pow(-2, n));
	}

	std::cout << result << std::endl;



	// Задание 2
	double maxElement = 0.0;
	int indexMaxElement = 0;

	for (int i = 0; i < 25; i++) {
		double u = i * i * exp(-0.2 * i);

		if (i == 0 || u > maxElement) {
			maxElement = u;
			indexMaxElement = i;
		}
	}

	std::cout << "--------" << std::endl;
	std::cout << "Max element: " << maxElement << std::endl;
	std::cout << "Number element: " << indexMaxElement << std::endl;



	// Задание 3
	double x = 2.0;
	double eps = 1e-10;
	double term = x;
	double sum = term;
	int i = 0;

	while (fabs(term) > eps) {
		term = term * (-x * x * (2.0 * i + 1) / ((i + 1) * (2.0 * i + 3)));
		sum += term;
		i++;
	}

	std::cout << "--------" << std::endl;
	std::cout.precision(4);
	std::cout << "Sum = " << sum << std::endl;



	// Задание 4
	double aPrev = 1.0;
	double aNext;
	double aCurrent = 0.3;
	int n = 1;

	do {
		aNext = cos(aCurrent) / n + aPrev;

		aPrev = aCurrent;
		aCurrent = aNext;
		n++;

	} while (aCurrent > -0.5);

	std::cout << "--------" << std::endl;
	std::cout << n;

	return 0;
}