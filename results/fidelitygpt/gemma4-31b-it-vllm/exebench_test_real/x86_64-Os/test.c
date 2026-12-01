undefined8 check_and_mark_chars(char *source, char *target)
{
  char *current_target;
  
  while (*source != '\0') {
    current_target = target;
    while (*current_target != '\0') {
      if (*current_target == *source) {
        *current_target = '+';
        source++;
        goto next_source;
      }
      current_target++;
    }
    return 0;
    next_source:;
  }
  return 1;
} //fixed
