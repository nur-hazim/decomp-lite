long count_substring_occurrences(char *source, char *target)
{
  int match_count;
  size_t target_len;
  size_t i;

  if ((source == NULL) || (target == NULL)) {
    match_count = 0;
  }
  else {
    target_len = strlen(target);
    if (target_len == 0) {
      match_count = 0;
    }
    else {
      match_count = 0;
      for (i = 0; source[i] != '\0'; i++) { //fixed
        if (strncmp(&source[i], target, target_len) == 0) { //fixed
          match_count = match_count + 1;
        }
      }
    }
  }
  return match_count;
} //fixed
