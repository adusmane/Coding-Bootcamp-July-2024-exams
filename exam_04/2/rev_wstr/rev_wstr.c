#include <unistd.h>

int		str_length(char *str)
{
	int	len = 0;

	while (*str)
	{
		str++;
		len++;
	}
	return (len);
}

int		iswhitespace(char chr)
{
	return (chr == ' ' || chr == '\t');
}

void	print_reverse(char *str)
{



	int fast;	 
	int slow;	 
	int curr;	 


	fast = str_length(str) - 1;
	slow = fast;
	curr = fast;


	while (fast >= 0)
	{


		slow = fast;
		curr = fast;

		while (fast >= 0 && !iswhitespace(str[fast]))
			fast--;
		fast++;

		curr = fast;
		while (curr <= slow)
		{
			write(1, &str[curr], 1);
			curr++;
		}


		if (fast > 0)
			write(1, " ", 1);


		fast--;
		fast--;


	}
}

int		main(int ac, char **av)
{
	if (ac == 2)
		print_reverse(av[1]);
	write(1, "\n", 1);
	return (1);
}

