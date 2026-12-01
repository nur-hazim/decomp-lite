ulong read_data(void *buffer, int fd, int count)
{
  ssize_t bytes_read;

  bytes_read = read(fd, buffer, (size_t)count);
  if (bytes_read <= 0) {
    return 0;
  }
  return (ulong)bytes_read;
} //fixed
