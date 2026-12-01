undefined4 * tokenize_string(undefined4 *out_result, char *input_str)
{
  int token_count = 0;
  int current_pos = 0;
  int token_start = 0;
  ulong scan_pos = 0;
  undefined4 *tokens_array = (undefined4 *)0x0;
  undefined4 status_code;
  undefined4 result_buffer;
  long char_count;
  long num_tokens;
  undefined4 *tokens_ptr;
  char current_char;

  // Handle null input string: clear output structure and return
  if (input_str == (char *)0x0) {
    for (int i = 0; i < 14; i++) out_result[i] = 0;
    return out_result;
  }

  // Check if the string starts with whitespace or control characters
  char *ptr_scan = input_str;
  do {
    current_char = *ptr_scan;
    if (current_char == '\0') goto LAB_001012ca;
  } while (((current_char != ' ') && (current_char != '\t')) && (3 < (byte)(current_char - 10U)) && (ptr_scan = ptr_scan + 1));

  // Count the number of words/tokens separated by whitespace
  while (input_str[scan_pos] != '\0') {
    current_char = input_str[scan_pos];
    if (current_char == '\0') break;
    while (((byte)(input_str[scan_pos] - 9U) < 5) || (input_str[scan_pos] == ' ')) {
      scan_pos++;
      if (input_str[scan_pos] == '\0') break;
    }
    if (input_str[scan_pos] == '\0') break;
    token_count++;
    while (((* (byte *)(input_str + scan_pos) & 0xdf) != 0) && (4 < (byte)(* (byte *)(input_str + scan_pos) - 9))) {
      scan_pos++;
    }
    scan_pos++;
  }

  // Allocate memory for an array of token structures (each 0x38 bytes)
  if (token_count != 0) {
    tokens_array = malloc((long)token_count * 0x38);
  }

  // Extract tokens and store them in the allocated memory
  undefined4 *current_token_ptr = tokens_array;
  while (input_str[current_pos] != '\0') {
    int start = current_pos;
    while (((byte)(input_str[current_pos] - 9U) < 5) || (input_str[current_pos] == ' ')) {
      current_pos++;
      if (input_str[current_pos] == '\0') break;
    }
    if (input_str[current_pos] == '\0') break;
    while (((input_str[current_pos] & 0xdfU) != 0) && (4 < (byte)(input_str[current_pos] - 9U))) {
      current_pos++;
    }
    int end = current_pos;
    size_t len = (size_t)(end - start);
    void *token_buffer = malloc(len + 1);
    __memcpy_chk(token_buffer, input_str + start, len, len + 1);
    *(undefined1 *)((byte *)token_buffer + len) = 0; // Null-terminate token
    *current_token_ptr = 4; // Set type/flag
    *(long *)(current_token_ptr + 6) = (long)token_buffer; // Store pointer to token string
    *(long *)(current_token_ptr + 8) = (long)len;    // Store token length
    current_token_ptr = current_token_ptr + 0xe;
    current_pos = end + 1;
  }

  // Initialize local result structure
  for (int i = 0; i < 13; i++) {
    ((undefined4 *)&result_buffer)[i] = 0;
  }
  status_code = 5; // Status code 5
  num_tokens = (long)token_count; // Token count
  tokens_ptr = tokens_array; // Pointer to token list

LAB_001013ff:
  // Copy local result structure to the output parameter
  undefined4 *src = &status_code;
  for (int i = 0; i < 14; i++) {
    out_result[i] = *src;
    src++;
  }
  return out_result;

LAB_001012ca:
  // Handle strings that are empty or contain only specific characters
  char *ptr_comma_check = input_str;
  while (1) {
    current_char = *ptr_comma_check;
    if (current_char == '\0') {
      // Count specific characters (likely whitespace/control)
      long count = 0;
      for (char *p = input_str; *p != '\0'; p++) {
        if ((byte)(*p + 0x9fU) < 0x1a) count++;
      }
      for (int i = 0; i < 13; i++) {
        ((undefined4 *)&result_buffer)[i] = 0;
      }
      status_code = 2; // Status code 2
      char_count = count;
      goto LAB_001013ff;
    }
    if (current_char == ',') break; // If comma found, switch to comma-delimited parsing
    ptr_comma_check++;
  }

  // Count tokens separated by commas
  token_count = 0;
  ptr_scan = input_str;
  while (*ptr_scan != '\0') {
    if (*ptr_scan == ',') token_count++;
    ptr_scan++;
  }
  current_pos = token_count + 1;
  void *token_buffer = malloc((long)current_pos * 0x38);
  token_count = 0;
  long comma_pos = 0;
  token_start = 0;

  // Extract comma-separated tokens
  while (1) {
    current_char = input_str[comma_pos];
    if (current_char == ',' || current_char == '\0') {
      int len = (int)comma_pos - token_start;
      undefined4 *current_comma_token = (undefined4 *)((long)token_count * 0x38 + (long)token_buffer);
      void *comma_token_buffer = malloc(len + 1);
      __memcpy_chk(comma_token_buffer, input_str + token_start, len, len + 1);
      *(undefined1 *)((byte *)comma_token_buffer + len) = 0;
      *current_comma_token = 4;
      *(long *)(current_comma_token + 6) = (long)comma_token_buffer;
      *(long *)(current_comma_token + 8) = (long)len;
      if (current_char == '\0') break;
      token_start = (int)comma_pos + 1;
      token_count++;
    }
    comma_pos++;
  }

  // Initialize local result structure for comma-delimited path
  for (int i = 0; i < 13; i++) {
    ((undefined4 *)&result_buffer)[i] = 0;
  }
  status_code = 5;
  num_tokens = (long)current_pos;
  tokens_ptr = token_buffer;
  goto LAB_001013ff;
}
