ulong write_all(int fd, int count, void *buffer)
{
  // Attempt to write param_2 bytes from buffer param_3 to file descriptor param_1
  ulong bytes_written = write(fd, buffer, (long)count);

  // Check if the write failed or if the number of bytes written does not match the requested size
  if ((int)bytes_written == -1 || (int)bytes_written != count) {
    return 0xffffffff; // Return error code on failure or partial write
  }
  
  return bytes_written; // Return the number of bytes successfully written
}
