int truncate_filename(char *filename, int length) //fixed
{
  bool has_non_ascii;
  char *current_ptr;
  int remaining_chars;
  char *end_ptr;
  
  has_non_ascii = false;
  if ((length < 0) || (filename == NULL)) {
    return 0; //fixed
  }
  else if (length < 3) {
    filename[length] = '\0';
    return 1; //fixed
  }
  else {
    end_ptr = filename;
    remaining_chars = length - 3;
    while (*end_ptr != '\0' && remaining_chars != 0) //fixed
    {
      if (has_non_ascii) {
        has_non_ascii = false;
      }
      else if ((unsigned char)*end_ptr > 127) { //fixed
        has_non_ascii = true;
      }
      end_ptr++;
    }
    
    remaining_chars = 3;
    current_ptr = end_ptr;
    do {
      end_ptr = current_ptr;
      if (*end_ptr == '\0') break;
      remaining_chars--;
      current_ptr++;
    } while (remaining_chars != 0);
    
    if ((end_ptr[1] != '\0') && (remaining_chars == 0)) {
      filename[length] = '\0';
      *end_ptr = '.';
      *(end_ptr - 1) = '.'; //fixed
      if ((!has_non_ascii) && ((unsigned char)*(end_ptr - 2) > 127)) { //fixed
        *(end_ptr - 2) = '.'; //fixed
      }
    }
    return 1; //fixed
  }
} //fixed
