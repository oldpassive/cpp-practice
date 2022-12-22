#pragma once
#include <iostream>
using namespace std;
#include "Encap_Point.h"

class Circle {

public:

	void setR(int r);

	int getR();

	void setCenter(Point center);

	Point getCenter();

private:
	int c_r;
	Point c_center;
};