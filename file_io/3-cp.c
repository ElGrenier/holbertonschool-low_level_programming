#include "main.h"
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>

/**
 * close_fd - Closes a file descriptor.
 * @fd: The file descriptor to close.
 */
void close_fd(int fd)
{
	int close_status;

	close_status = close(fd);
	if (close_status == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't close fd %d\n", fd);
		exit(100);
	}
}


/**
 * main - Copies the content of one file to another.
 * @argc: The number of arguments passed to the program.
 * @argv: An array of pointers to the arguments.
 *
 * Return: 1 on success, -1 on failure.
 */
int main (int argc, char *argv[])
{
	int entry_fd, exit_fd;
	ssize_t bytes_written, size_read;
	char buffer[1024];

	if (argc != 3)
	{
		dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
		exit(97);
	}

	entry_fd = open(argv[1], O_RDONLY);
	if (entry_fd == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", argv[1]);
		exit(98);
	}

	exit_fd = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0664);
	if (exit_fd == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't write to %s\n", argv[2]);
		close_fd(entry_fd);
		exit(99);
	}

	size_read = read(entry_fd, buffer, 1024);
	while (size_read > 0)
	{
		bytes_written = write(exit_fd, buffer, size_read);
		if (bytes_written != size_read)
		{
			dprintf(STDERR_FILENO, "Error: Can't write to %s\n", argv[2]);
			close_fd(entry_fd);

			close_fd(exit_fd);
			exit(99);
		}
		size_read = read(entry_fd, buffer, 1024);
	}
	close_fd(entry_fd);
	close_fd(exit_fd);
	return (0);
}
