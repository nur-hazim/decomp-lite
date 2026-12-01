/**
 * Reads data from a file descriptor into a buffer.
 * 
 * @param param_1 Buffer to store the read data
 * @param param_2 File descriptor to read from
 * @param param_3 Number of bytes to read
 */
void read_from_fd(void *buffer, int fd, int count)
{
  // Perform the system read operation
  read(fd, buffer, (long)count);
}
