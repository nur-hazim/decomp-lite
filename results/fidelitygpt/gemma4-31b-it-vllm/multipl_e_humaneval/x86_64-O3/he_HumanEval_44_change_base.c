char *int_to_string(long value, long base)
{
  char buffer[136];
  char *result;
  long temp_value;
  int length = 0;
  int i;

  if (value == 0) {
    result = malloc(2);
    if (result != NULL) {
      result[0] = '0';
      result[1] = '\0';
    }
    return result;
  }

  temp_value = (value < 0) ? -value : value;
  
  do {
    buffer[length] = (char)(temp_value % base) + '0';
    length++;
    temp_value = temp_value / base;
  } while (temp_value >= base);

  if (value < 0) {
    buffer[length] = '-';
    buffer[length + 1] = '\0';
    result = malloc(length + 2);
    length++; 
  } else {
    buffer[length] = '\0';
    result = malloc(length + 1);
  }

  if (result != NULL) {
    for (i = 0; i < length; i++) {
      result[i] = buffer[length - 1 - i];
    }
    result[length] = '\0';
  }

  return result;
} //fixed
