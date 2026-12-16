#include "console.h"

#include <cstdlib>
#include <iostream>
#include <sstream>

namespace console
{
	std::string readLine(const std::string& prompt)
	{
		std::cout << prompt;
		std::string line;
		if (!std::getline(std::cin, line))
		{
			std::exit(0);
		}
		return line;
	}

	int readInt(const std::string& prompt)
	{
		while (true)
		{
			std::istringstream stream(readLine(prompt));
			int value = 0;
			char extra = 0;
			if (stream >> value && !(stream >> extra))
			{
				return value;
			}
			std::cout << "Please enter a whole number.\n";
		}
	}

	int readInt(const std::string& prompt, int min, int max)
	{
		while (true)
		{
			const int value = readInt(prompt);
			if (value >= min && value <= max)
			{
				return value;
			}
			std::cout << "Please enter a number from " << min << " to " << max << ".\n";
		}
	}

	double readDouble(const std::string& prompt)
	{
		while (true)
		{
			std::istringstream stream(readLine(prompt));
			double value = 0.0;
			char extra = 0;
			if (stream >> value && !(stream >> extra))
			{
				return value;
			}
			std::cout << "Please enter a number.\n";
		}
	}

	double readDouble(const std::string& prompt, double min, double max)
	{
		while (true)
		{
			const double value = readDouble(prompt);
			if (value >= min && value <= max)
			{
				return value;
			}
			std::cout << "Please enter a number from " << min << " to " << max << ".\n";
		}
	}
}