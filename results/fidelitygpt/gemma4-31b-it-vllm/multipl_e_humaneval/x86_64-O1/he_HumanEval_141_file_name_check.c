char *check_file_extension(char *filename)
{
  size_t len;
  char *result;
  size_t i;
  int digit_count;
  int dot_count;
  size_t dot_pos;
  
  len = strlen(filename);
  result = "Invalid"; // Assuming DAT_00102000 is a string like "Invalid"
  if (len != 0) {
    i = 0;
    dot_pos = 0xffffffff;
    dot_count = 0;
    digit_count = 0;
    do {
      if ((unsigned char)(filename[i] - '0') < 10) { //fixed I2
        digit_count = digit_count + 1;
      }
      else if (filename[i] == '.') { //fixed I2
        dot_count = dot_count + 1;
        dot_pos = i;
      }
      i = i + 1;
    } while (len != i);
    if ((dot_count == 1 && digit_count < 4) && ((int)dot_pos != 0)) {
      if ((unsigned char)(*filename & 0xdf) + 0xbf < 0x1a) { //fixed I2
        char *extension = filename + (int)dot_pos + 1;
        if (strcmp(extension, "txt") == 0) {
          result = "Valid"; // Assuming DAT_00102003 is "Valid"
        }
        else if (strcmp(extension, "exe") == 0) {
          result = "Valid"; //fixed I4
        }
        else if (strcmp(extension, "dll") == 0) {
          result = "Valid"; //fixed I4
        }
        else {
          result = "Invalid";
        }
      }
    }
    else {
      result = "Invalid";
    }
  }
  return result;
} //fixed
