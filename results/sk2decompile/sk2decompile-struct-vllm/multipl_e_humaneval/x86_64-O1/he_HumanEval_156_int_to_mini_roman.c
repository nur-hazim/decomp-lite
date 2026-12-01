char *_toRoman(long number) {
  int i, j, k, len;
  long num;
  char roman[20];
  char *roman_char;
  const char *roman_num[13] = {"",     "M",  "MM", "MMM", "CD",  "D",  "DC",
                               "DCC",  "CM", "C",  "XC",  "L",   "XL", "X"};
  int roman_val[13] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 40, 50};
  k = 0;
  len = 0;
  for (i = 0; i < 13; i++) {
    num = roman_val[i];
    if (number >= num) {
      roman_char = roman_num[i];
      j = 0;
      while (roman_char[j] != '\0') {
        roman[k++] = roman_char[j++];
      }
      number -= num;
      i--;
    }
  }
  roman[k] = '\0';
  len = k + 1;
  char *roman_str = (char *)malloc(len);
  if (roman_str) {
    _strcpy(roman_str, roman, len);
  }
  return roman_str;
}
