#include "Array.hpp"
#include <string>

int main(void)
{
	///////////////////////////////////////////////////////////////////////////////

	Pair<int, int> test_int(1 , 8989898);
	Pair<int, char> test_char(1 , 'a');
	Pair<std::string, std::string> test_str("Mark", "What the hell is this?");

	test_int.display();
	test_char.display();
	test_str.display();

	///////////////////////////////////////////////////////////////////////////////

	Array<int> arr_1(10);


	return 0;
}