#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int x;
	cin >> x;
	int t = x / 3; //现在回退丙
	int a = t / 2;
	int b = t / 2;
	int c = a + b + t; //然后是乙
	a = a / 2;
	c = c / 2;
	b = b + a + c; //然后是甲
	b = b / 2;
	c = c / 2;
	a = a + b + c;
	cout << a;
	cout << " ";
	cout << b;
	cout << " ";
	cout << c;
	return 0;
}
