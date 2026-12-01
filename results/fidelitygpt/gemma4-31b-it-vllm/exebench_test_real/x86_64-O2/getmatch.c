void read_until_char(int *status, char *target_char)
{
  int current_char;
  int match_count;
  
  if (*target_char == '\0') {
    match_count = 0;
  }
  else {
    match_count = 0;
    do {
      current_char = getc(stdin);
      status[0] = current_char;
      if (*target_char != current_char) {
        status[1] = status[1] + 1;
        if (*target_char != '\0') {
          return;
        }
        break;
      }
      target_char = target_char + 1;
      status[1] = status[1] + 1;
      match_count = match_count + 1;
    } while (*target_char != '\0');
  }
  status[2] = status[1] - match_count;
} //fixed
