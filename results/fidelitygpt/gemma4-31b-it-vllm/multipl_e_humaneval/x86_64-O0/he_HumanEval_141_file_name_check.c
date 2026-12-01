char *check_file_extension(char *filename)
{
  int digit_count;
  int dot_count;
  int dot_index;
  size_t len;
  char *result;

  digit_count = 0;
  dot_count = 0;
  dot_index = -1;
  len = strlen(filename);

  for (size_t i = 0; i < len; i++) {
    if ((filename[i] < '0') || ('9' < filename[i])) {
      if (filename[i] == '.') {
        dot_count = dot_count + 1;
        dot_index = (int)i;
      }
    }
    else {
      digit_count = digit_count + 1;
    }
  }

  if (digit_count < 4) {
    if (dot_count == 1) {
      if (dot_index == 0) {
        result = &DAT_00102000;
      }
      else {
        char first_char = *filename;
        if (((first_char < 'a') || ('z' < first_char)) && ((first_char < 'A') || ('Z' < first_char))) {
          result = &DAT_00102000;
        }
        else {
          char *extension = filename + (long)dot_index + 1;
          if (strcmp(extension, "txt") == 0 || strcmp(extension, "exe") == 0 || strcmp(extension, "dll") == 0) {
            result = &DAT_0010200f;
          }
          else {
            return &DAT_00102000;
          }
        }
      }
    }
    else {
      result = &DAT_00102000;
    }
  }
  else {
    result = &DAT_00102000;
  }
  return result;
} //fixed
