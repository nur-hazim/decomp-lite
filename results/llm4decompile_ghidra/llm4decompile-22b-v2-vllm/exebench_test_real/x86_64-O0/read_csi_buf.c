int
read_file(char *buf, int fd, int size)
{
 int i;

 i = read(fd, buf, (size_t)size);
 if (i == 0)
  return 0;

 return i;
}
