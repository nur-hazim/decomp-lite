void read_data(void *buffer, int fd, int count)
{
  read(fd, buffer, (long)count);
} //fixed
