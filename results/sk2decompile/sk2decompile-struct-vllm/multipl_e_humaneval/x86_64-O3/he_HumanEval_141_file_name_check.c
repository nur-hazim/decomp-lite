char *_check_file_extension(char *file_name) {
  char *extension = "";
  int length = strlen(file_name);
  int number_count = 0;
  int dot_count = 0;
  int dot_index = -1;
  int result = 0;
  for (int i = 0; i < length; i++) {
    if (file_name[i] >= '0' && file_name[i] <= '9') {
      number_count++;
    } else if (file_name[i] == '.') {
      dot_index = i;
      dot_count++;
    }
  }
  if (number_count < 4 && dot_count == 1 && dot_index != 0) {
    extension = "";
    if (file_name[0] >= 'a' && file_name[0] <= 'z' ||
        file_name[0] >= 'A' && file_name[0] <= 'Z') {
      file_name += dot_index + 1;
      extension = "bin";
      result = strcmp(file_name, "txt");
      if (result != 0) {
        result = strcmp(file_name, "exe");
        if (result != 0) {
          result = strcmp(file_name, "dll");
          if (result != 0) {
            extension = "";
          }
        }
      }
    }
  } else {
    extension = "";
  }
  return extension;
}
