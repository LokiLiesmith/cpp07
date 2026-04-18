#include "whatever.hpp"

// int main(void)
// {
// 	int i = 3;
// 	int j = -11;
// 	float f1 = 1.2f;
// 	float f2 = -22.2f;
// 	double d1 = 1.2222;
// 	double d2 = -100.101010;
// 	std::string str1 = "Mark";
// 	std::string str2 = "Mbrk";

// 	std::cout << "*** int ***" << std::endl;
// 	Print(i, j);
// 	std:: cout << "min: " << min(i, j) << std::endl;
// 	std:: cout << "max: " << max(i, j) << std::endl;
// 	std::cout << "swapping!" << std::endl;
// 	swap(i, j);
// 	Print(i, j);
// 	std::cout << std::endl;

// 	std::cout << "*** float ***" << std::endl;
// 	Print(f1, f2);
// 	std:: cout << "min: " << min(f1, f2) << std::endl;
// 	std:: cout << "max: " << max(f1, f2) << std::endl;
// 	std::cout << "swapping!" << std::endl;
// 	swap(f1, f2);
// 	Print(f1, f2);
// 	std::cout << std::endl;

// 	std::cout << "*** double ***" << std::endl;
// 	Print(d1, d2);
// 	std:: cout << "min: " << min(d1, d2) << std::endl;
// 	std:: cout << "max: " << max(d1, d2) << std::endl;
// 	std::cout << "swapping!" << std::endl;
// 	swap(d1, d2);
// 	Print(d1, d2);
// 	std::cout << std::endl;

// 	std::cout << "*** string ***" << std::endl;
// 	Print(str1, str2);
// 	std:: cout << "min: " << min(str1, str2) << std::endl;
// 	std:: cout << "max: " << max(str1, str2) << std::endl;
// 	std::cout << "swapping!" << std::endl;
// 	swap(str1, str2);
// 	Print(str1, str2);
// 	std::cout << std::endl;

// 	return 0;
// }

//Provided MAIN
int main( void )
{
int a = 2;
int b = 3;
::swap( a, b );
std::cout << "a = " << a << ", b = " << b << std::endl;
std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
std::string c = "chaine1";
std::string d = "chaine2";
::swap(c, d);
std::cout << "c = " << c << ", d = " << d << std::endl;
std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
return 0;
}