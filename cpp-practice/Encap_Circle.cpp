#include "encap_circle.h"

void Circle::setR(int r) {
	c_r = r;
}

int Circle::getR() {
	return c_r;
}

void Circle::setCenter(Point center) {
	c_center = center;
}

Point Circle::getCenter() {
	return c_center;
}