char *check_file_extension(char *filename)
{
  char *result;
  size_t len;
  size_t index;
  int digit_count;
  int dot_count;
  long dot_position;

  result = &DAT_00102000;
  len = strlen(filename);
  if (len != 0) {
    index = 0;
    dot_position = -1;
    dot_count = 0;
    digit_count = 0;
    while (index < len) {
      if (filename[index] >= '0' && filename[index] <= '9') { //fixed I2
        digit_count++;
        index++;
      } else if (filename[index] == '.') { //fixed I2, I3
        dot_position = (long)index;
        index++;
        dot_count++;
      } else {
        index++;
      }
    } //fixed I3

    if (digit_count < 4 && dot_count == 1 && dot_position != 0) {
      result = &DAT_00102000;
      if ((*filename & 0xdf) < 0x1a) { //fixed I2
        char *extension = filename + dot_position + 1; //fixed I4
        result = &DAT_00102003;
        if (strcmp(extension, "txt") != 0 && 
            strcmp(extension, "exe") != 0 && 
            strcmp(extension, "dll") != 0) { //fixed I3
          result = &DAT_00102000;
        }
      }
    } else {
      result = &DAT_00102000;
    }
  }
  return result;
} //fixed I5, I6
