long find_escaped_sequence(char *buffer, ulong length, ulong *current_pos, ulong *end_pos)
{
  ulong pos;
  long sequence_len;
  
  pos = *current_pos;
  while (pos < length) {
    if (buffer[pos] == '\\') {
      break;
    }
    pos++;
  }
  
  sequence_len = 0;
  if (pos < length) {
    *current_pos = pos + 1;
    pos = pos + 2;
    while (pos < length && buffer[pos] != '\\') {
      pos++;
    }
    *end_pos = pos;
    sequence_len = pos - *current_pos;
  } else {
    *current_pos = pos;
  }
  
  return sequence_len;
} //fixed
