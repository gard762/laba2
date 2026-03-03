#pragma once


#ifndef COMPLEX_H
#define COMPLEX_H
#define _USE_MATH_DEFINES

#include<iostream>
#include<cmath>
#include<iomanip>

using namespace std;

class Complex {
	double re;
	double im;

public:
	Complex();
	Complex(double x, double y);
	
	double getRe();
	void setRe(double x);
	double getIm();
	void setIm(double y);

	double abs();
	double arg();
	void print();
	void trigPrint();
	void expPrint();

	Complex add(const Complex& z);
	Complex sub(const Complex& z);
	Complex mult(const Complex& z);
	Complex div(const Complex& z);
};

#endif