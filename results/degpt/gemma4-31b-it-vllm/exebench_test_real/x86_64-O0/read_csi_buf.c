/**
 * Wrapper function for the read system call.
 * 
 * @param param_1 Buffer to store the read data
 * @param param_2 File descriptor to read from
 * @param param_3 Number of bytes to read
 * @return The number of bytes read, masked to a 32-bit unsigned integer
 */
ulong read_wrapper(void *buffer, int fd, int count)
{
  // Perform the read operation and ensure the return value is truncated to 32 bits
  return (ulong)read(fd, buffer, (long)count) & 0xffffffff;
}
