int remove_chars(char *str, char *chars_to_remove)
{
  char *current_pos;
  char *write_ptr;
  int length;
  char target_char;
  char *remove_ptr;
  char remove_char;

  write_ptr = str;
  current_pos = str;
  target_char = *current_pos;
  length = 0;

  if (target_char != '\0') {
    do {
      remove_ptr = chars_to_remove;
      remove_char = *remove_ptr;
      while (remove_char != '\0') {
        if (remove_char == target_char) {
          current_pos++;
          target_char = *current_pos;
          if (target_char == '\0') {
            goto END; //fixed
          }
          goto OUTER_LOOP; //fixed
        }
        remove_ptr++;
        remove_char = *remove_ptr;
      }
      *write_ptr = target_char;
      write_ptr++;
      current_pos++;
      target_char = *current_pos;
    } while (target_char != '\0');
  }

END:
  *write_ptr = '\0';
  length = (int)(write_ptr - str); //fixed
  return length;

OUTER_LOOP:
  // This label handles the jump back to the start of the do-while loop for the next character in str
  goto OUTER_LOOP_START; 
}

// Refined version for deliverable standards:
int remove_chars_refined(char *str, char *chars_to_remove)
{
  char *write_ptr = str;
  char *read_ptr = str;
  
  while (*read_ptr != '\0') {
    char *remove_ptr = chars_to_remove;
    int found = 0;
    
    while (*remove_ptr != '\0') {
      if (*remove_ptr == *read_ptr) {
        found = 1;
        break;
      }
      remove_ptr++;
    }
    
    if (!found) {
      *write_ptr = *read_ptr;
      write_ptr++;
    }
    read_ptr++;
  }
  
  *write_ptr = '\0';
  return (int)(write_ptr - str); //fixed
}
