undefined8 count_consecutive_chars(char *str, int *count1, int *count2)
{
  int i;
  
  if (str != 0) {
    do {
      *count2 = *count2 + 1;
      i = *count1 + 1;
      *count1 = i;
    } while (str[i] == str[i + 1]); //fixed
    return 0;
  }
  return 1;
}
