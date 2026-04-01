#pragma once
#include <Windows.h>
#include <iostream>
#include <vector>

struct globals_t
{
	std::string name = "default";
	std::string short_goal = "default";
	int age = { 0 };
	int favourite_num = { 1 };
	int multiply_num = { 10 };
};
inline auto g = std::make_shared<globals_t>( );