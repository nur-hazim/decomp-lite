long find_segment_length(char *buffer, unsigned long max_len, unsigned long *start_pos, unsigned long *end_pos)
{
  long length;

  while (*start_pos < max_len && buffer[*start_pos] != '\\') { //fixed
    *start_pos = *start_pos + 1;
  }

  if (max_len == *start_pos) {
    length = 0;
  }
  else {
    *start_pos = *start_pos + 1;
    *end_pos = *start_pos + 1;
    while (*end_pos < max_len && buffer[*end_pos] != '\\') { //fixed
      *end_pos = *end_pos + 1;
    }
    length = *end_pos - *start_pos;
  }
  return length;
} //fixed
