// #include <iostream>
// #include "Array.hpp"

// #define MAX_VAL 750
// int main(int, char**)
// {
//     Array<int> numbers(MAX_VAL);
//     int* mirror = new int[MAX_VAL];
//     srand(time(NULL));
//     for (int i = 0; i < MAX_VAL; i++)
//     {
//         const int value = rand();
//         numbers[i] = value;
//         mirror[i] = value;
//     }
//     //SCOPE
//     {
//         Array<int> tmp = numbers;
//         Array<int> test(tmp);
//     }

//     for (int i = 0; i < MAX_VAL; i++)
//     {
//         if (mirror[i] != numbers[i])
//         {
//             std::cerr << "didn't save the same value!!" << std::endl;
//             return 1;
//         }
//     }
//     try
//     {
//         numbers[-2] = 0;
//     }
//     catch(const std::exception& e)
//     {
//         std::cerr << e.what() << '\n';
//     }
//     try
//     {
//         numbers[MAX_VAL] = 0;
//     }
//     catch(const std::exception& e)
//     {
//         std::cerr << e.what() << '\n';
//     }

//     for (int i = 0; i < MAX_VAL; i++)
//     {
//         numbers[i] = rand();
//     }
//     delete [] mirror;//
//     return 0;
// }



// #include "Array.hpp"
// #include <string>

// int main(void)
// {
// 	///////////////////////////////////////////////////////////////////////////////

// 	Pair<int, int> test_int(1 , 8989898);
// 	Pair<int, char> test_char(1 , 'a');
// 	Pair<std::string, std::string> test_str("Mark", "What the hell is this?");

// 	test_int.display();
// 	test_char.display();
// 	test_str.display();

// 	///////////////////////////////////////////////////////////////////////////////

// 	// Array<int> arr_1(10);

// 	Array<int> a;
// 	Array<int> b(19);
// 	std::cout << "a.size: " << a.size() << std::endl;
// 	std::cout << "b.size: " << b.size() << std::endl;
// 	b.getPtr()[10] = 99;
// 	std::cout << "b at 10: " << b.getPtr()[10] << std::endl; 
// 	for (int i = 0; i < (int)b.size(); i++)
// 	{
// 		std::cout << "b" << "[" << i << "]:	" << b.getPtr()[i] << std::endl;
// 		b[i] = i; 
// 		std::cout << "b" << "[" << i << "]:	" << b[i] << std::endl;
// 	}
// 	try 
// 	{
// 		b[22];
// 	}
// 	catch(std::exception& e)
// 	{
// 		std::cout << e.what() << std::endl;
// 	}

// 	return 0;
// }



#include <iostream>
#include <string>
#include "Array.hpp"

int main()
{
	std::cout << "---- Default constructor ----" << std::endl;
	Array<int> empty;
	std::cout << "empty.size(): " << empty.size() << std::endl;

	std::cout << "\n---- Sized constructor ----" << std::endl;
	Array<int> numbers(5);
	std::cout << "numbers.size(): " << numbers.size() << std::endl;

	for (unsigned int i = 0; i < numbers.size(); i++)
		numbers[i] = i * 10;

	for (unsigned int i = 0; i < numbers.size(); i++)
		std::cout << "numbers[" << i << "] = " << numbers[i] << std::endl;

	std::cout << "\n---- Copy constructor ----" << std::endl;
	Array<int> copy(numbers);
	copy[0] = 999;

	std::cout << "Original after modifying copy:" << std::endl;
	for (unsigned int i = 0; i < numbers.size(); i++)
		std::cout << "numbers[" << i << "] = " << numbers[i] << std::endl;

	std::cout << "Copy:" << std::endl;
	for (unsigned int i = 0; i < copy.size(); i++)
		std::cout << "copy[" << i << "] = " << copy[i] << std::endl;

	std::cout << "\n---- Assignment operator ----" << std::endl;
	Array<int> assigned;
	assigned = numbers;
	assigned[1] = 555;

	std::cout << "Original after modifying assigned:" << std::endl;
	for (unsigned int i = 0; i < numbers.size(); i++)
		std::cout << "numbers[" << i << "] = " << numbers[i] << std::endl;

	std::cout << "Assigned:" << std::endl;
	for (unsigned int i = 0; i < assigned.size(); i++)
		std::cout << "assigned[" << i << "] = " << assigned[i] << std::endl;

	std::cout << "\n---- Const array access ----" << std::endl;
	const Array<int> constCopy(numbers);
	for (unsigned int i = 0; i < constCopy.size(); i++)
		std::cout << "constCopy[" << i << "] = " << constCopy[i] << std::endl;

	std::cout << "\n---- String array ----" << std::endl;
	Array<std::string> words(3);
	words[0] = "hello";
	words[1] = "template";
	words[2] = "world";

	for (unsigned int i = 0; i < words.size(); i++)
		std::cout << "words[" << i << "] = " << words[i] << std::endl;

	std::cout << "\n---- Exception test ----" << std::endl;
	try
	{
		std::cout << numbers[42] << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n---- Self-Assignment test ----" << std::endl;
    Array<int> a(3);
    a[0] = 42;
    Array<int>& ref = a;// trick the compiler with a reference
    a = ref;
    std::cout << a[0] << std::endl;

   	std::cout << "\n---- Zero test ----" << std::endl;
    Array<int> zero(0);
    std::cout << zero.size() << std::endl;
    try
    {
        zero[0];
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
	return 0;
}


