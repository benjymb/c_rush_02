#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#define DEBUG_MODE 1

// Function to set file contents
// Fills the contents of the array of strings defined in file_contents.
// Allocates memory once a new line \n is found.
void	set_file_contents(int fd, char **file_contents)
{
	int	bytes_read;
	int counter;
	int line_counter;
	int file_line;
	char buffer[700];

	counter = 0;
	file_line = 0;
	while(bytes_read = read(fd, buffer, sizeof(buffer)))
	{
		while (counter < bytes_read && buffer[counter] != '\0')
		{
			if (line_counter == 0)
				file_contents[file_line] = malloc(sizeof(char) * 700);
			if (buffer[counter] != '\n')
			{
				file_contents[file_line][line_counter] = buffer[counter];
				line_counter++;
			}
			else
			{
				file_contents[file_line][line_counter] = '\0';
				file_line++;
				line_counter = 0;
			}
			counter++;
		}
	}
}

// Function to open a file
void open_dictionary_file(const char *filename, char **file_contents)
{
	int fd;
	int	bytes_read;
	int len;
	
	fd = open(filename, O_RDONLY);

	if (fd == -1)                                                               
    {                                                                           
        if (DEBUG_MODE == 1)
			printf("Error while opening file");                                                        
    	file_contents = 0;                                                                 
    }                                                                           
    else                                                                        
	{
	    if (DEBUG_MODE == 1)
			printf("File opened");
		set_file_contents(fd, file_contents);
		printf("%s", file_contents[0]);
		close(fd);		
	}
}

