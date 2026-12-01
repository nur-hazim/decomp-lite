void *remove_redundant_spaces(char *input_str)
{
  int write_idx;
  void *result_str;
  int read_idx;
  int word_start;
  char buffer[136];

  if (input_str == NULL) {
    return NULL;
  }

  int len = strlen(input_str);
  write_idx = 0;
  read_idx = 0;

  while (read_idx < len) {
    // Skip leading spaces
    word_start = read_idx;
    while (read_idx < len && input_str[read_idx] == ' ') {
      read_idx++;
    }

    if (read_idx >= len) break;

    // Find end of word
    while (read_idx < len && input_str[read_idx] != ' ') {
      read_idx++;
    }

    // Check if the word is valid (via FUN_00101179)
    if (FUN_00101179(read_idx - word_start) != '\0') {
      if (write_idx > 0) {
        buffer[write_idx++] = ' ';
      }
      for (int i = word_start; i < read_idx; i++) {
        buffer[write_idx++] = input_str[i];
      }
    }
  }
  buffer[write_idx] = '\0';

  result_str = malloc(write_idx + 1);
  if (result_str == NULL) {
    return NULL;
  }

  memcpy(result_str, buffer, write_idx + 1);
  return result_str;
} //fixed
