ulong write_all(int fd, int count, void *buffer)
{
  // Attempt to write param_2 bytes from buffer param_3 to file descriptor param_1
  ulong bytes_written = write(fd, buffer, (long)count);

  // Check if the number of bytes written is not equal to the requested size
  if ((int)bytes_written != count) {
    // Return error code (0xffffffff) if the write operation was incomplete or failed
    return 0xffffffff;
  }

  // Return the number of bytes written, masked to 32 bits
  return bytes_written & 0xffffffff;
}
