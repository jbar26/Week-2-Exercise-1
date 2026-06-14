#include <iostream>

using namespace std;

int main()
{
	char str[] = "Hello world!";

	char* cptr = str;

	while (*cptr != '\0')
	{
		cptr++;
	}

	while (cptr != str)
	{
		cptr--;
		printf("%c", *cptr); 

		// Note: could also keep track of index and print one letter at a time at the index
		// cout << cptr  operator overloading
		// prints from cptr to the end of string at \0 and not one char
		// printf can print one char at a time
	}


}