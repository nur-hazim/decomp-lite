long count_special_chars(char *str)
{
  char *end_ptr;
  size_t len;
  long count;
  
  if (str == NULL) {
    return 0;
  }

  len = strlen(str);
  if (len == 0) {
    return 0;
  }

  // Calculate the boundary for the loop to process pairs of characters
  end_ptr = str + (len & ~1); //fixed I3
  count = 0;
  do {
    // Check if the character (offset by 0xBF) is within a specific range
    if ((unsigned char)(*str + 0xBF) < 0x15) {
      // Use a bitmask to determine if the character should be counted
      count += (0x104111UL >> ((*str + 0xBF) & 0x3F)) & 1; //fixed I2
    }
    str += 2;
  } while (str != end_ptr);

  return count;
} //fixed
