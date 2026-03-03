#include "Complex.h"

Complex::Complex() : re(0.0), im(0.0){}
Complex::Complex(double x, double y) : re(x), im(y){}

double Complex::getRe() {
	return re;
}

void Complex::setRe(double x) {
	re = x;
}

double Complex::getIm() {
	return im;
}

void Complex::setIm(double y) {
	im = y;
}

double Complex::abs() {
	return sqrt(re * re + im * im);
}

double Complex::arg() {
	return atan2(re, im);
}

void Complex::print() {
	cout << fixed << setprecision(2) << re;
	if (im >= 0)
		cout << " + " << im << "i\n";
}

void Complex::trigPrint() {
	double Mod = abs();
	double Arg = arg();
	cout << fixed << setprecision(2) << Mod << " * (cos("
		<< Arg << ") + i*sin(" << Arg << "))" << endl;
}

void Complex::expPrint() {
	double Mod = abs();
	double Arg = arg();
	cout << fixed << setprecision(2);
	cout << Mod << "*exp(i*" << Arg << ")" << endl;
}

Complex Complex::add(const Complex& z) {
	return Complex(re + z.re, im + z.im);
}

Complex Complex::sub(const Complex& z) {
	return Complex(re - z.re, im - z.im);
}

Complex Complex::mult(const Complex& z) {
	return Complex(re * z.re - im * z.im, re * z.im + im * z.re);
}

Complex Complex::div(const Complex& z) {
	double denom = z.re * z.re + z.im * z.im;
	if (denom == 0) {
		cerr << "Деление на нуль" << endl;
		return Complex();
	}
	double new_re = (re * z.re + im * z.im) / denom;
	double new_im = (im * z.re - re * z.im) / denom;
	return Complex(new_re, new_im);
}