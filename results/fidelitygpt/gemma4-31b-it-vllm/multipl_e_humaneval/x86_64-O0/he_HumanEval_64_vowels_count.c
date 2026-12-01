long count_vowels(char *str)
{
  long vowel_count;
  size_t length;
  size_t i;
  char c;

  if (str == NULL) {
    vowel_count = 0;
  }
  else {
    vowel_count = 0;
    length = strlen(str);
    for (i = 0; i < length; i++) {
      c = str[i];
      if ((c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
           c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')) {
        vowel_count++;
      }
      else if ((c == 'y' || c == 'Y') && (i == length - 1)) {
        vowel_count++;
      }
    }
  }
  return vowel_count;
} //fixed
