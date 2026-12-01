void _remove_non_digits(char *str) {
  int i, j;
  char *digits = "0123456789";
  for (i = 0; str[i] != '\0'; i++) {
    for (j = 0; digits[j] != '\0'; j++) {
      if (str[i] == digits[j]) {
        str[i] = digits[j];
        break;
      }
    }
  }
}
