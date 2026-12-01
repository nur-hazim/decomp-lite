long count_occurrences(char *text, char *pattern, undefined8 param_3, undefined8 param_4)

{
  int comparison_result;
  size_t pattern_len;
  long count;
  
  if ((text == (char *)0x0) || (pattern == (char *)0x0)) {
    count = 0;
  }
  else {
    count = 0;
    pattern_len = strlen(pattern);
    if (pattern_len != 0) {
      for (; *text != '\0'; text = text + 1) {
        comparison_result = strncmp(text, pattern, pattern_len);
        count = count + (ulong)(comparison_result == 0);
      }
    }
  }
  return count; //fixed
}
