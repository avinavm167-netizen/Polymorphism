#include<iostream>
using namespace std;
class Shape {
public:
	virtual float perimeter()=0;
	virtual float area() = 0;
};
class Rectangle :public Shape {
private:
	int length, breadth;
public:
	Rectangle(int l, int b) {
		length = l;
		breadth = b;
	}
	float area() { return length * breadth; }
	float perimeter() { return 2 * (length + breadth); }
};
class Circle :public Shape {
private:
	int radius;
public:
	Circle(int r) {
		radius = r;
	}
	float area() { return 3.14 * radius * radius;}
	float perimeter() { return 2 * 3.14 * radius; }
};
int main() {
	Rectangle rec(10, 5);
	Circle cir(10);
	cout << "Area of the rectangle is:" << rec.area() << endl;
	cout << "Perimeter of the rectangle is:" << rec.perimeter() << endl;
	cout << "Area of the Circle is:" << cir.area() << endl;
	cout << "Perimeter of the Circle is:" << cir.perimeter() << endl;
	return 0;
}