#include "Span.hpp"

#include <cstdlib>
#include <ctime>
#include <vector>

int	main(void)
{
	size_t	size = 2;
	Span	span(size);
	size_t	i = 0;
	int		shortest = 0;
	int		longest = 0;
	int		value = 0;

	std::cout << "-----Filling and range test------\n";
	std::srand(std::time(NULL));

	while (i < size)
	{
		value = std::rand();
		try
		{
			span.addNumber(value);
		}
		catch (std::exception &e)
		{
			std::cout << e.what() << std::endl;
			return (1);
		}
		i++;
	}
	try
	{
		shortest = span.shortestSpan();
		std::cout << "The shortest range is: " << shortest << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
		return (1);
	}
	try
	{
		longest = span.longestSpan();
		std::cout << "The longest range is: " << longest << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
		return (1);
	}

	std::cout << "-----Container and iterator test------\n";

	int					arr[] = {1, 2, 3, 4, 5};
	std::vector<int>	numbers(arr, arr + 5);
	Span				span2(numbers.size());;

	try
	{
		span2.insertNumbers(numbers.begin(), numbers.end());
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
		return (1);
	}
	i = 0;
	while (i < numbers.size())
	{
		std::cout << span2.array[i] << std::endl;
		i++;
	}
	return (1);
}
