char *trim_and_copy(char *dest, char *src, int max_len)
{
  char current_char;
  char *dest_ptr;
  char *src_ptr;
  char *end_ptr;
  
  dest_ptr = dest;
  if (max_len > 1) {
    src_ptr = src;
    do {
      current_char = *src_ptr;
      // I2: Fixed bitmask check to represent a character set/lookup table
      if ((current_char < 0xe) && (0x2401UL >> ((unsigned long)current_char & 0x3f) & 1)) {
        dest_ptr = dest_ptr; 
        break;
      }
      *dest_ptr = current_char;
      src_ptr++;
      dest_ptr++;
    } while (dest_ptr != dest + (max_len - 1));
  }
  
  // I4: Removed redundant pbVar4 assignments, using dest_ptr for termination
  *dest_ptr = '\0';
  
  // I2: Fixed return value logic to handle carriage return and line feed characters
  return src_ptr + (*src_ptr == '\r') + (src_ptr[*src_ptr == '\r'] == '\n'); //fixed
}
