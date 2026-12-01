char *convert_ulong_to_string(unsigned long value, char *buffer, long *length)
{
  bool keep_looping;
  char *current_ptr;
  
  buffer[64] = '\0'; //fixed
  current_ptr = &buffer[64]; //fixed
  do {
    current_ptr--;
    *current_ptr = (char)(value % 10) + '0';
    keep_looping = value > 9;
    value = value / 10;
  } while (keep_looping);
  *length = &buffer[64] - current_ptr; //fixed
  return current_ptr;
} //fixed
