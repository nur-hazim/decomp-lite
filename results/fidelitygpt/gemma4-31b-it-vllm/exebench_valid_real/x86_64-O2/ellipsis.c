bool truncate_string(unsigned char *str, int len) //fixed
{
  unsigned char current_char;
  unsigned char prev_bit;
  unsigned char *ptr;
  unsigned char bit_state;
  
  if ((len < 0) || (str == NULL)) {
    return false; //fixed
  }
  if (len < 3) {
    str[len] = 0;
  }
  else {
    current_char = *str;
    bit_state = 0;
    ptr = str;
    prev_bit = 0;
    if (len != 3) {
      while (ptr < str + len - 3) { //fixed
        bit_state = prev_bit;
        if (current_char == 0) break;
        ptr++;
        bit_state = (bit_state ^ 1) & (current_char >> 7);
        current_char = *ptr;
        prev_bit = bit_state;
      }
    }
    if ((((*ptr != 0) && (ptr[1] != 0)) && (ptr[2] != 0)) && (ptr[3] != 0)) {
      str[len] = 0;
      ptr[1] = '.'; //fixed
      ptr[2] = '.'; //fixed
      if ((bit_state == 0) && ((char)*ptr < 0)) {
        *ptr = '.'; //fixed
      }
    }
  }
  return true; //fixed
}
