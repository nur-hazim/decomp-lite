void decode_utf8_char(char *buffer, int *index)
{
  int current_pos;
  
  current_pos = *index;
  *index = current_pos - 1;
  if (((buffer[current_pos - 1] & 0xc0) == 0x80) && 
      ((buffer[current_pos - 2] & 0xc0) == 0x80)) { //fixed I1
    *index = current_pos - 2;
    if ((buffer[current_pos - 3] & 0xc0) == 0x80) { //fixed I1
      *index = current_pos - 4;
    } else {
      *index = current_pos - 3;
    }
  }
} //fixed I4, I5
