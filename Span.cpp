#include "Span.hpp"

Span::Span()
{
	N = 0;
	array = new int[N];
	iterator = 0;
}

Span::Span(unsigned int size)
{
	N = size;
	array = new int[N];
	iterator = 0;
}

Span::Span(const Span& copySpan)
{
	this->N = copySpan.N;
	this->array = new int[copySpan.N];
}

Span& Span::operator=(const Span& copySpan)
{
	int	*array;

	if (this != &copySpan)
	{
		delete[] this->array;
		this->N = copySpan.N;
		array = new int[copySpan.N];
		this->array = array;
	}
	return (*this);
}

Span::~Span()
{
	delete[] array;
}

void	Span::addNumber(int number)
{
	if (iterator >= this->N)
		throw std::runtime_error("Span is full");
	this->array[iterator] = number;
	this->iterator++;
}

int	Span::setShortest(void)
{
	int				shortest = 0;
	unsigned int	i = 0;
	unsigned int	j;

	while (i < this->N)
	{
		j = 0;
		while (j < this->N)
		{
			if (this->array[i] == this->array[j])
				j++;
			else if (this->array[i] < this->array[j])
			{
				shortest = this->array[j] - this->array[i];
				return (shortest);
			}
			else
			{
				shortest = this->array[i] - this->array[j];
				return (shortest);
			}
		}
		i++;
	}
	return (shortest);
}

int	Span::shortestSpan(void)
{
	int				shortest;
	int				current = 0;
	unsigned int	i = 0;
	unsigned int	j;

	if (this->N == 0 || this->N == 1 || this->iterator == 0 || this->iterator == 1)
		throw std::runtime_error("No range available");
	shortest = setShortest();
	while (i < this->N)
	{
		j = 0;
		while (j < this->N)
		{
			if (this->array[i] == this->array[j])
			{
				j++;
				continue ;
			}
			else if (this->array[i] < this->array[j])
			{
				current = this->array[j] - this->array[i];
				j++;
			}
			else if (this->array[i] > this->array[j])
			{
				current = this->array[i] - this->array[j];
				j++;
			}
			if (current < shortest)
			{
				shortest = current;
				//std::cout << "Found new shortest range between " << this->array[i] << " and " << this->array[j - 1] << " equals to " << shortest << std::endl;
			}
		}
		i++;
	}
	return (shortest);
}

int	Span::setSmallest(void)
{
	unsigned int	i = 0;
	int				smallest = 0;

	while (i < this->N)
	{
		if (this->array[i] > 0)
		{
			smallest = this->array[i];
			return (smallest);
		}
		i++;
	}
	return (smallest);
}

int	Span::longestSpan(void)
{
	unsigned int	i = 0;
	int				biggest = 0;
	int				smallest = 0;
	int				range;

	if (this->N == 0 || this->N == 1 || this->iterator == 0 || this->iterator == 1)
		throw std::runtime_error("No range available");
	smallest = setSmallest();
	while (i < this->N)
	{
		if (this->array[i] > biggest)
			biggest = this->array[i];
		if (this->array[i] < smallest)
			smallest = this-> array[i];
		i++;
	}
	//std::cout << "Biggest value: " << biggest << std::endl;
	//std::cout << "Smallest value: " << smallest << std::endl;
	range = biggest - smallest;
	return (range);
}
