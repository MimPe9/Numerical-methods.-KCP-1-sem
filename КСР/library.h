#pragma once
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>

double f(double x, double u, double v, double m) {
	return m*v;
}

double g(double x, double u, double v, double c, double k, double kx) {
	return -c*v - k*u - kx*pow(u, 3);
}


void rk4(double& x, double& u, double& v, double h, double c, double k, double m, double kx) {
	double k1, k2, k3, k4;
	double q1, q2, q3, q4;

	k1 = f(x, u, v, m);
	q1 = g(x, u, v, c, k, kx);

	k2 = f(x + h / 2, u + h * k1 / 2, v + h * q1 / 2, m);
	q2 = g(x + h / 2, u + h * k1 / 2, v + h * q1 / 2, c, k, kx);

	k3 = f(x + h / 2, u + h * k2 / 2, v + h * q2 / 2, m);
	q3 = g(x + h / 2, u + h * k2 / 2, v + h * q2 / 2, c, k, kx);

	k4 = f(x + h, u + h * k3, v + h * q3, m);
	q4 = g(x + h, u + h * k3, v + h * q3, c, k, kx);

	x += h;
	u += h / 6 * (k1 + 2 * k2 + 2 * k3 + k4);
	v += h / 6 * (q1 + 2 * q2 + 2 * q3 + q4);

}

double findMin(double a, double b) {
	return std::min(a, b);
}