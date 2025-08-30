#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
//function for convert the input on a string findable on the dicc, must add a new string so we dont lose the base input
char	ft_conv_tofind( char *str, int size)
{
	int	i;
	
	i = 0;
	str[i]='1';
	i++;
	while( i < size)
	{	
		str[i] = '0';
		i++;
		printf("%s\n",str);
	}
	str[i] ='\0';
	return (*str);
}
//function to count the lenght of the string so we know how many chars we need on the conversion

int	ft_len(char *c)
{
	int	i;

	i = 0;
	while (c[i] != '\0')
		i++;
	return(i);
}
//function for search the string on the dicc, its not working must check this one
int	ft_strstr(char *dicc, char *c)
{
	int	i;
	int	aux;

	i = 0;
	aux = 0;
	while (dicc[i] != '\0')
	{
		if (dicc[i] == c[aux])
		{
			while ((dicc[i+aux] == c[aux]) && (c[aux] != '\0'))
				aux++;
			if (c[aux] == '\0')
				return(i);
			else
				aux = 0;
		}
		i++;
	}
	return(-1);
}

void	ft_putc(char c)
{
	write(1, &c, 1);
}

int	main(void)
{
	const char *diccionario = "numbers.dict";
	int fd = open(diccionario, O_RDONLY);
	char	i[12]= "87362516239";
	int	size;
	char	o[12];
	int	len;
	
	size = ft_len(i);
	*o = ft_conv_tofind(i, size);	
	if (fd == -1)
	{
		printf("error");
		return (1);
	}
	else
		printf("file opened");

	char	buff[700];
	int	bread = read(fd, buff, sizeof (buff));
	
	len = ft_strstr(buff, o);
	if (len == -1)
	{
		printf("Dict error");
		return (1);
	}
	printf("\nleidos %i bytes del documento\n", bread);
	printf("\nel contenido del diccionario es : \n%s", buff);
	while (buff[len] != '\n')
	{
		ft_putc(buff[len]);
		len++;
	}
	close(fd);

	return (0);
}
