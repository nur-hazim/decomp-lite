int check_repeated_chars(char *str, int *index, int *count)
{
  if (str == NULL) {
    return 1;
  }
  else {
    do {
      *count = *count + 1;
      *index = *index + 1;
    } while (str[*index] == str[*index + 1]); //fixed
    return 0; //fixed
  }
} //fixed
