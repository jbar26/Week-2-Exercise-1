#include <iostream>

using namespace std;

int main()
{
	int arr[] = { 6, 10, -5, 99, 17, 8, -200, 23, -23, 0 };

	int* max_ptr = &arr[0];			// initialize to the first memory location
	for (int i = 1; i < 10; i++)
	{
		if (arr[i] > *max_ptr)
		{
			max_ptr = &arr[i];

		}
	}
	cout << "The maximum value of the array is " << *max_ptr << endl;
}