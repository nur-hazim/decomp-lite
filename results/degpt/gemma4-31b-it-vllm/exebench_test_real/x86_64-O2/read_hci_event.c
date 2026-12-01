int read_payload_until_eot(int fd, char *buffer, int buffer_size)
{
  ssize_t bytes_read;
  int total_read;

  // Ensure the provided buffer size is at least 1 byte
  if (buffer_size < 1) return -1;

  // Read from file descriptor until the End-of-Transmission (EOT, 0x04) character is encountered
  do {
    bytes_read = read(fd, buffer, 1);
    if (bytes_read < 1) return -1;
  } while (*buffer != '\x04');

  // Read the next 2 bytes to complete a 3-byte header
  total_read = 1;
  do {
    bytes_read = read(fd, buffer + total_read, 3 - total_read);
    if (bytes_read < 1) return -1;
    total_read += bytes_read;
  } while (total_read < 3);

  // Determine the length of the remaining payload based on the 3rd byte of the header
  uint payload_len = buffer_size - 3U;
  if ((uint)(unsigned char)buffer[2] <= payload_len) {
    payload_len = (uint)(unsigned char)buffer[2];
  }

  // Read the payload from the file descriptor into the buffer
  while (total_read - 2 <= (int)payload_len) {
    bytes_read = read(fd, buffer + total_read, payload_len - (total_read - 3));
    if (bytes_read < 1) return -1;
    total_read += bytes_read;
  }

  // Return the total number of bytes read
  return total_read;
}
