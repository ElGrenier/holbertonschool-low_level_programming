#include "main.h"
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>


/**
 * _strlen - calculate the length of a string
 * @s: pointer to the string
 *
 * Return: the length of the string
 */
int _strlen(char *s)
{
int len = 0;
while (s[len] != '\0')
len++;

return (len);
}

/**
 * read_textfile - Reads a text file and prints it to the POSIX output.
 * @filename: The name of the file to read.
 * @letters: The number of letters to read and print.
 *
 * Return: The actual number of letters read and printed, or 0 on failure.
 */
int create_file(const char *filename, char *text_content)
{
	int fd, bytes_written;
	char *buffer;

	if (filename == NULL)
		return (-1);

	fd = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 600);
	if (fd == -1)
		return (-1);
	
	if (text_content == NULL)
	{
		close(fd);
		return (1);
	}

	buffer = malloc(sizeof(char) * (_strlen(text_content) + 1));
	if (buffer == NULL)
	{
		close(fd);
		return (-1);
	}

	*buffer = text_content;
	bytes_written = write(fd, buffer, _strlen(text_content));
	if (bytes_written == -1)
	{
		free(buffer);
		close(fd);
		return (-1);
	}

	free(buffer);
	close(fd);
	return (1);
}
