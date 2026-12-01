ulong write_all(int fd, int count, void *buf)
{
  ssize_t bytes_written;

  bytes_written = write(fd, buf, (size_t)count);
  if (bytes_written == -1 || (int)bytes_written != count) {
    return 0xffffffff; //fixed
  }
  return (ulong)bytes_written; //fixed
}
