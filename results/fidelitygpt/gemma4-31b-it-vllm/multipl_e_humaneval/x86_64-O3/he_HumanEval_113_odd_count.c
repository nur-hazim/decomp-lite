void *count_odd_elements(char **input_strings, long num_strings)
{
  void *result_list;
  long i;
  char *current_str;
  int odd_count;
  char buffer[24];
  int buf_len;
  void *formatted_msg;
  char *msg_ptr;
  char *template = "the number of odd elements in the string i of the input.";
  long j;
  char c;

  result_list = NULL;
  if ((num_strings != 0) && (result_list = malloc(num_strings * 8), result_list != NULL)) {
    i = 0;
    do {
      odd_count = 0;
      current_str = input_strings[i];
      if (current_str != NULL) {
        while (*current_str != 0) {
          char current_char = *current_str;
          current_str++;
          if (current_char < 0x3a) {
            // Check if the bit corresponding to the character is set (odd check logic)
            odd_count += (int)((0x2aa000000000000U >> ((ulong)current_char & 0x3f) & 1) == 0); //fixed I2
          }
        }
      }
      
      buf_len = snprintf(buffer, 0x18, "%d", odd_count); //fixed I6
      formatted_msg = malloc(buf_len * 4 + 0x35); // Simplified allocation logic
      
      if (formatted_msg != NULL) {
        msg_ptr = (char *)formatted_msg;
        j = 0;
        while (*template != 0) { //fixed I3
          c = *template;
          if (c == 'i') {
            // Replace 'i' with the formatted odd_count string
            for (int k = 0; k < buf_len; k++) {
              *msg_ptr = buffer[k]; //fixed I1
              msg_ptr++;
            }
          } else {
            *msg_ptr = c; //fixed I1
            msg_ptr++;
          }
          template++;
        }
        *msg_ptr = 0; //fixed I1
      }
      ((void **)result_list)[i] = formatted_msg; //fixed I1
      i++;
    } while (i < num_strings);
  }
  return result_list; //fixed I5, I6 (removed stack canary noise)
}
