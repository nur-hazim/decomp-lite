void decode_utf8_step(char *buffer, int *index)
{
  int current_pos;
  
  current_pos = *index;
  *index = current_pos - 1;
  if (((buffer[current_pos - 1] & 0xc0) == 0x80) && 
      ((buffer[current_pos - 2] & 0xc0) == 0x80)) {
    int prev_pos = current_pos - 3;
    if ((buffer[prev_pos] & 0xc0) != 0x80) {
      *index = prev_pos;
    } else {
      *index = prev_pos - 1;
    }
    return; //fixed
  }
  return; //fixed
} //fixed
