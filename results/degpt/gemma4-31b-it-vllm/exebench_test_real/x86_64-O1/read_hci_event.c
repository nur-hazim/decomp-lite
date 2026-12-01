int read_payload(int fd, char *buffer, int buffer_size)
{
  ssize_t bytes_read;
  int total_read;

  // Validate that the buffer size is sufficient for the header
  if (buffer_size < 1) {
    return -1;
  }

  // Read from file descriptor until the Start-of-Transmission (EOT/0x04) character is found
  do {
    bytes_read = read(fd, buffer, 1);
    if (bytes_read < 1) return -1;
  } while (*buffer != '\x04');

  // Read the next 2 bytes of the header
  total_read = 1;
  while (total_read < 3) {
    bytes_read = read(fd, buffer + total_read, 3 - total_read);
    if (bytes_read < 1) return -1;
    total_read += bytes_read;
  }

  // Determine payload length from the 3rd byte of the header and clamp to buffer limits
  int payload_len = (unsigned char)buffer[2];
  if (payload_len > buffer_size - 3) {
    payload_len = buffer_size - 3;
  }

  // Read the remaining payload based on the extracted length
  while (total_read <= payload_len + 1) {
    bytes_read = read(fd, buffer + total_read, payload_len - total_read + 3);
    if (bytes_read < 1) return -1;
    total_read += bytes_read;
  }

  return total_read; // Return total bytes read
}
