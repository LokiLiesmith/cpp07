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

	// Array<int> arr_1(10);

	Array<int> a;
	Array<int> b(19);
	std::cout << "a.size: " << a.size() << std::endl;
	std::cout << "b.size: " << b.size() << std::endl;
	b.getPtr()[10] = 99;
	std::cout << "b at 10: " << b.getPtr()[10] << std::endl; 
	for (int i = 0; i < (int)b.size(); i++)
	{
		std::cout << "b" << "[" << i << "]:	" << b.getPtr()[i] << std::endl;
		b[i] = i; 
		std::cout << "b" << "[" << i << "]:	" << b[i] << std::endl;
	}
	try 
	{
		b[22];
	}
	catch(std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}

	return 0;
}