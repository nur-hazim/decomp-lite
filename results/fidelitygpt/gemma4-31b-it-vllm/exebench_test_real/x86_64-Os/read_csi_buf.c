void read_data(void *buffer, int fd, int size)
{
  read(fd, buffer, (long)size);
} //fixed
