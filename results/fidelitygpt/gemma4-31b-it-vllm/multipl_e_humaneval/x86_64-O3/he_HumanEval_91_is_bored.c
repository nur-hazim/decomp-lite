long count_special_chars(byte *str) //fixed
{
  byte current_char;
  long index;
  long count;

  if (str == NULL) { //fixed
    return 0;
  }

  current_char = *str;
  index = 0;
  count = 0;

  while (current_char != 0) { //fixed
    if (current_char < 0x21) {
      if ((0x100002600U >> (current_char & 0x3f) & 1) != 0) { //fixed
        // Process control characters
      } else {
        goto skip_to_next; //fixed
      }
    } else {
      if (current_char == 'I') { //fixed
        if ((str[index + 1] == 0) || (0x19 < (byte)((str[index + 1] & 0xdf) + 0xbf))) {
          count = count + 1;
        }
      } else if (current_char == '.') { //fixed
        goto skip_to_next; //fixed
      } else {
        goto skip_to_next; //fixed
      }
    }

    // Inner loop to skip characters until '?' or '!' or '.'
    do {
      if (current_char == '?' || current_char == '!') { //fixed
        break;
      }
      index = index + 1;
      current_char = str[index]; //fixed
      if (current_char == 0) {
        return count; //fixed
      }
    } while (current_char != '.'); //fixed
  }

skip_to_next:
    index = index + 1;
    current_char = str[index]; //fixed
  }

  return count; //fixed
}
