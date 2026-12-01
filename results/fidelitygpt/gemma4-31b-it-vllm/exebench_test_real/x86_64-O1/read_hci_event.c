int read_packet(int fd, char *buffer, int max_len)
{
  ssize_t bytes_read;
  int total_read;
  unsigned int payload_len;

  if (max_len < 1) {
    return -1;
  }

  do {
    bytes_read = read(fd, buffer, 1);
    if (bytes_read < 1) {
      return -1;
    }
  } while (buffer[0] != 0x04);

  total_read = 1;
  while (total_read < 3) {
    bytes_read = read(fd, buffer + total_read, 3 - total_read);
    if (bytes_read < 1) {
      return -1;
    }
    total_read += bytes_read;
  }

  payload_len = (unsigned int)(unsigned char)buffer[2];
  if (payload_len > (unsigned int)(max_len - 3)) {
    payload_len = (unsigned int)(max_len - 3);
  }

  while (total_read < 3 + payload_len) {
    bytes_read = read(fd, buffer + total_read, (3 + payload_len) - total_read);
    if (bytes_read < 1) {
      return -1;
    }
    total_read += bytes_read;
  }

  return total_read;
} //fixed
