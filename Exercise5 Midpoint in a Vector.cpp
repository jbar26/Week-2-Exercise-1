#include <iostream>
#include <vector>

using namespace std;

int main()
{
	vector<int> nums = { 5, 12, -22, 23, 99, -200, 0, 16, -1 };
	int* beginning = &nums.at(0);
	int* end = &nums.back();
	
	while (beginning < end)
	{
		beginning++;
		end--;
	}

	if (beginning == end)
	{
		cout << *beginning << endl;
	}
	else if (beginning > end)
	{
		cout << *end << endl;
	}
}