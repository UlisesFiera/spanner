#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <string>

class Span 
{
	public:
		// constructors
		Span();
		Span(unsigned int size);
		Span(const Span& copySpan);

		// operator overrides
		Span& operator=(const Span& copySpan);

		// destructors
		~Span();

		// functions
		void	addNumber(int number);
		int		shortestSpan(void);
		int		longestSpan(void);
		int		setShortest(void);
		int		setSmallest(void);

		// template
		template <typename iterator> 
		void	insertNumbers(iterator first, iterator last)
		{
			while (first != last)
			{
				addNumber(*first);
				first++;
			}
		};

		// variables
		int				*array;
	private:
		unsigned int	N;
		unsigned int	iterator;
};

#endif

