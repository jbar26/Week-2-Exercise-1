#include <iostream>

using namespace std;

int main()
{
	cout << "Enter an integer for a: ";
	int a;
	cin >> a;

	cout << "\nEnter an integer for b: ";
	int b;
	cin >> b;

	int* ptr_a = &a;
	int* ptr_b = &b;

	cout << "\nYour value for a is: " << *ptr_a;
	cout << "\nYour value for b is: " << *ptr_b << endl;

}