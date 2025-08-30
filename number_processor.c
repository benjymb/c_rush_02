#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

/*
3 -> 100
4 -> 4000
*/

char	*ft_strcat(char *dest, char *src)
{
	unsigned int	dest_size;
	unsigned int	src_size;

	dest_size = 0;
	src_size = 0;
	while (dest[dest_size] != '\0')
	{
		dest_size++;
	}
	while (src[src_size] != '\0')
	{
		dest[dest_size + src_size] = src[src_size];
		src_size++;
	}
	dest[dest_size + src_size] = '\0';
	return (dest);
}

char *pad_number_with_zeroes(int number)
{
	char *padded_number[number];
	int counter;

	padded_number[0] = '1';
	counter = 1;
	padded_number = malloc(sizeof(char) * (number + 1));
	while(number > 1)
	{
		padded_number[counter] = '0';
		counter++;
	}
	padded_number[counter] = '\0';
	return padded_number;
}

/*
For example,
4242 ->
numbers_to_find = [
"4X1000",
"2X100",
"40",
"2"
]

*/
void set_numbers_to_find(char *number, char **numbers_to_find)
{
	int number_size;
	int i;
	char tmp[100];
	
	number_size = 0;
	i = 0;
	tmp[0] = '\0';
	while (number[number_size] != '\0')
		number_size++;
	
	while (number[i] != '\0')
	{
		if (number_size - i > 2)
		{
			ft_strcat(tmp, &number[i]);
			ft_strcat(tmp, "X");
			ft_strcat(tmp, pad_number_with_zeroes(number_size - i));
		}
		else if (number_size - i == 2)
		{
			ft_strcat(tmp, &number[i]);
			ft_strcat(tmp, "0");
		}
		else
			ft_strcat(tmp, &number[i]);
		ft_strcat(numbers_to_find[i], tmp); 
		i++;		
	}
}

char *get_readable_number(char *number, char **dict_contents)
{
	char *numbers_to_find[100];
	set_numbers_to_find(number, numbers_to_find);
	// This function should iterate over numbers_to_find, separate by X and 
	// concatenate the matches. It should return a char* 
	//find_numbers_in_dict(numbers_to_find, dict_contents);
	
}

int main(void)
{
	char *dict_contents[] = {"0: zero", "1: one", "10: ten", 0};
	char *number = "10";
	get_readable_number(number, dict_contents);
	return (0); 
}
