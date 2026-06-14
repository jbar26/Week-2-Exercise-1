#include <iostream>

using namespace std;

int main()
{
	char str[] = "Hello World!";

	char* cptr = str;
	int count = 0;

	while (*cptr != '\0')
	{
		count++;
		cptr++;

	}

	cout << count << endl;
}