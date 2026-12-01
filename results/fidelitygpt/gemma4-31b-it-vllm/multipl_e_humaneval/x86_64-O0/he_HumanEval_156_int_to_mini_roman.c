void *convert_to_roman(long number)
{
  char roman_buffer[24];
  int pos = 0;
  int i;
  
  // Roman numeral values and their corresponding symbols
  int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
  char *symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

  for (i = 0; i < 13; i++) {
    while (values[i] <= number) {
      char *symbol_ptr = symbols[i];
      while (*symbol_ptr != '\0') {
        roman_buffer[pos++] = *symbol_ptr++;
      }
      number -= values[i];
    }
  }
  
  roman_buffer[pos] = '\0';
  void *result = malloc(pos + 1);
  if (result != NULL) {
    memcpy(result, roman_buffer, pos + 1);
  }
  
  return result;
} //fixed
