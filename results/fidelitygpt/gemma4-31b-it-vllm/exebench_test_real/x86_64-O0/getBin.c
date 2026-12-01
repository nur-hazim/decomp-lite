void convert_to_binary_string(uint value, char *output_buffer)
{
  char bit_char;
  uint shift_mask;
  
  output_buffer[5] = '\0'; //fixed
  shift_mask = 0x20;
  
  for (int i = 0; shift_mask != 0; i++) { //fixed
    if ((shift_mask & value) == 0) {
      bit_char = '0'; //fixed
    }
    else {
      bit_char = '1'; //fixed
    }
    output_buffer[i] = bit_char;
    shift_mask >>= 1; //fixed
  }
} //fixed
