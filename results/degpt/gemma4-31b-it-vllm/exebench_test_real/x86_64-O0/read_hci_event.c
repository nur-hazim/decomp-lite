int read_payload(int fd, char *buffer, int max_len)
{
  ssize_t bytes_read;
  int total_read;
  uint payload_len;

  // Validate that the buffer size is sufficient to hold the header
  if (max_len < 1) {
    return -1;
  }

  // Read from file descriptor until the Start-of-Transmission (EOT/0x04) character is found
  do {
    bytes_read = read(fd, buffer, 1);
    if (bytes_read < 1) return -1;
  } while (*buffer != '\x04');

  // Read the next 2 bytes of the header (total 3 bytes including the 0x04 marker)
  for (total_read = 1; total_read < 3; ) {
    bytes_read = read(fd, buffer + total_read, 3 - total_read);
    if (bytes_read < 1) return -1;
    total_read += bytes_read;
  }

  // Determine payload length based on the 3rd byte, ensuring it doesn't exceed buffer capacity
  payload_len = ((uint)(unsigned char)buffer[2] < (uint)(max_len - 3)) ? (uint)(unsigned char)buffer[2] : (uint)(max_len - 3);

  // Read the payload data based on the calculated length
  while (total_read <= (int)payload_len + 2) {
    bytes_read = read(fd, buffer + total_read, payload_len - total_read + 3);
    if (bytes_read < 1) return -1;
    total_read += bytes_read;
  }

  // Return the total number of bytes read
  return total_read;
}
