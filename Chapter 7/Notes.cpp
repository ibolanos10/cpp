#include <iostream>
#include <iomanip>
using namespace std;
/*
    std namespace
    All items in the C++ standard library are part of the std namespace (short for standard). 
    To use classes like string or predefined objects like cout, a programmer can use one of two approaches:

    Scope resolution operator (::): 
    A programmer can use the scope resolution operator to specify the std namespace before C++ standard library items.
    Ex: std::cout << "Hello"; or std::string userName;

    Namespace directive: 
    A programmer can add the statement using namespace std; 
    to direct the compiler to check the std namespace for any names later in the file that aren't otherwise declared. 
    Ex: For string userName;, the compiler will check namespace std for string.

    For code clarity, most programming guidelines discourage using namespace directives except perhaps for std.

    The std:: part tells the compiler to look in namespace std for cout.
*/