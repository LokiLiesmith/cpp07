#include "iter.hpp"
#include <iostream>

int main(void)
{
	//string arr
	std::cout << "\n*** String array ***" << std::endl;
	std::string arr[] = {"asd", "yes", "no", "maybe"};
	iter(arr, 4, print);

	//non-const intArr
	std::cout << "\n*** Modifiable intArray test ***" << std::endl;
	int intArr[] = {1, 2, 3, 4, 5, 6};
	int arr_len = 6;
	iter(intArr, arr_len, print);
	iter(intArr, arr_len, increment);
	iter(intArr, arr_len, print);
	
	//non-const intArr
	std::cout << "\n*** Const intArray test ***" << std::endl;
	const int cArr[] = {1, 2, 3, 4, 5, 6};
	iter(cArr, 6, print);
	// Calling a function that modifies things on an array that is const - wont compile
	// iter(cArr, 6, increment);

	return 0;
}