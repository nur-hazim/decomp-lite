void _get_first_three_letters(char *first_name, char *middle_name,
                              char *last_name, char *result) {
  int i;
  result[0] = first_name[0];
  for (i = 1; first_name[i] != '\0'; i++) {
    if (first_name[i] == 'A' || first_name[i] == 'E' || first_name[i] == 'I' ||
        first_name[i] == 'O' || first_name[i] == 'U') {
      result[1] = first_name[i];
      break;
    }
  }
  result[2] = middle_name[0];
  result[3] = last_name[0];
  result[4] = '\0';
}
