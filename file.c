#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

#include "sdb.h"


int data_save(const char *file, struct student *data, int count)
{
	int err = 0;

	int fd = open(file, O_APPEND | O_CREAT | O_RDWR, 000666 );
	if(fd<0) {
			printf("error opening data file (%s): %i (%s)\n",
						file,errno,strerror(errno));
			err = fd;
			goto exit;
}

	ssize_t bytes = write(fd, data, sizeof(struct student)*count );
	if(bytes < 0) {
			printf("error writing to file (%s): %i (%s)\n",
						file,errno,strerror(errno));
			err = bytes;
			goto exit;
}
	printf("%ld bytes written to %s\n" , bytes , file);

exit:
	if (fd > 0)
			close(fd);

	return err;
}

int data_read(const char *file,struct student **data)
{
		int err = 0;
		struct student *tmp = NULL;
		unsigned int sbytes = sizeof(struct student);
		int read_count = 0;

		int fd = open(file, O_RDWR, 000666);
		if (fd < 0) {
				printf("error: failed opening data file (%s): %i (%s)\n",
								file, errno, strerror(errno));
				err = fd;
				goto exit;
		}

		*data = (struct student *)malloc(sbytes);
		if(!*data) {
				printf("error: failed to allocate %u bytes\n",sbytes);
				err = -1;
				goto exit;
		}

		ssize_t bytes = 0;

		while (1) {
				bytes = read(fd, *data+read_count, sbytes);
				if (bytes < 0) {
						printf("error: read %ld out of %u bytes expected\n",
										bytes, sbytes);
						err = bytes;
						goto exit;
		}

			if(bytes == 0)
					break;

			if(bytes < sbytes) {
					printf("error: read %ld out of %u bytes expected\n",
									bytes, sbytes);

					err = -1;
					goto exit;
			}
			read_count++;

				tmp = (struct student *)realloc(*data, sbytes * (read_count + 1));
				if(!tmp) {
				printf("error: failed to allocate %u bytes\n",
									sbytes *(read_count + 1));
				err = -1;
				goto exit;
			}
			*data = tmp;
		}

		printf("read %u records from %s\n", read_count*sbytes, file);
		close(fd);
		return read_count;

exit:
		if(fd > 0)
				close(fd);

		return err;
}

