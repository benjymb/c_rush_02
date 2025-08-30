#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

void 	open_dictionary_file(const char *filename, char **dict_contents);
char	*get_readable_number(char *number, char **dict_contents);
void	print_number(char *readable_number);

int	main(int argc, char **argv)
{
	const char *filename = "numbers.dict";
	char *dict_contents[100];
	char readable_number[100];
	open_dictionary_file(filename, dict_contents);
	readable_number = get_readable_number(argv[1], dict_contents);
	print_number(readable_number);
	return (0);
}
