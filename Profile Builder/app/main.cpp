#include "globals/globals.hpp"
#include <Windows.h>
#include <iostream>
#include <vector>
#include <string>
#include <print>
#include <expected>

template<typename t>
t multiply( t a, t b )
{
	return a * b;
}

auto main( int arg[ ] ) -> int
{
	SetConsoleTitleA( "profile builder" );

	std::println( "profile builder, by @leow43" );

	// @information; print default values before assigning any new value to the variables
	std::println( "name returned; {}", g->name.c_str() );
	std::println( "short goal returned; {}", g->short_goal.c_str() );
	std::println( "age returned; {}", g->age );
	std::println( "favourite number returned; {}", g->favourite_num );

	// @information; have user assign values to the variables and then print the new value, (userinput, std::cin)
	std::println( "enter your name; " );
	std::getline( std::cin, g->name );
	std::println( "" ); // @note; just to space the text incase the user makes it long 
	std::println( "name; {}", g->name );

	std::println( "enter your short goal; " );
	std::getline( std::cin, g->short_goal );
	std::println( "" ); // @note; just to space the text incase the user makes it long 
	std::println( "short goal; {}", g->short_goal );

	std::println( "enter your age; " );
	std::cin >> g->age;
	std::println( "" );
	std::println( "age; {}", g->age );

	std::println( "enter your favourite number; " );
	std::cin >> g->favourite_num;
	std::println( " " );
	std::println( "favourite number; {}", g->favourite_num );

	std::println( "multiply favourite number by; " );
	std::cin >> g->multiply_num;
	std::println( "" );
	std::println( "number to multiply by; {}", g->multiply_num );

	// @information; use the multiply function, to multiply favourtite number by users input choice
	auto result = multiply( g->favourite_num, g->multiply_num );
	std::println( "result; {}", result );

	std::cin.get( );
	system( "pause" );
}