void check_input_match(int *stats, char *target_str)
{
  int current_char;
  int match_count;
  
  if (*target_str == '\0') {
    match_count = 0;
  }
  else {
    match_count = 0;
    do {
      current_char = getc(stdin); //fixed I1, I4
      *stats = current_char;
      if (*target_str != current_char) {
        stats[1] = stats[1] + 1;
        break;
      }
      match_count = match_count + 1;
      stats[1] = stats[1] + 1;
      target_str = target_str + 1;
    } while (*target_str != '\0');
  }
  stats[2] = stats[1] - match_count; //fixed I5
} //fixed
