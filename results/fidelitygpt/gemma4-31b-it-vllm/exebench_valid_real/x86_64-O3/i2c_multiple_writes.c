unsigned long write_full(int fd, int count, void *buf)
{
  unsigned long bytes_written;

  bytes_written = write(fd, buf, (long)count);
  if (bytes_written == (unsigned long)-1 || (int)bytes_written != count) {
    return 0xffffffff;
  }
  return bytes_written;
} //fixed
