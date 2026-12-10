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
 * create_file - Creates a file and writes text content to it.
 * @filename: The name of the file to create.
 * @text_content: The text to write to the file.
 *
 * Return: 1 on success, -1 on failure.
 */
int create_file(const char *filename, char *text_content)
{
	int fd;
	ssize_t bytes_written, length;

	if (filename == NULL)
		return (-1);

	fd = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0600);
	if (fd == -1)
		return (-1);
	
	if (text_content == NULL)
	{
		close(fd);
		return (1);
	}


	length = _strlen(text_content);
	bytes_written = write(fd, text_content, length);
	if (bytes_written != length)
	{
		close(fd);
		return (-1);
	}

	close(fd);
	return (1);
}
