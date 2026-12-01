int read_packet(int fd, char *buffer, int max_len)
{
  ssize_t bytes_read;
  unsigned int payload_len;
  int current_pos;
  
  if (max_len < 1) {
    return -1;
  }

  do {
    bytes_read = read(fd, buffer, 1);
    if (bytes_read < 1) {
      return -1;
    }
  } while (buffer[0] != 0x04);

  current_pos = 1;
  while (current_pos < 3) { //fixed I3
    bytes_read = read(fd, buffer + current_pos, 3 - current_pos);
    if (bytes_read < 1) {
      return -1;
    }
    current_pos += bytes_read;
  }

  if ((unsigned char)buffer[2] < (unsigned int)(max_len - 3)) {
    payload_len = (unsigned char)buffer[2];
  }
  else {
    payload_len = max_len - 3;
  }

  while (current_pos < 3 + payload_len) { //fixed I3
    bytes_read = read(fd, buffer + current_pos, (3 + payload_len) - current_pos);
    if (bytes_read < 1) {
      return -1;
    }
    current_pos += bytes_read;
  }

  return current_pos;
} //fixed
