char* get_string_by_value(long value)
{
  int i;
  char buffer[20];
  char *result;
  size_t len;
  
  int current_index = 0;
  for (i = 0; i < 13; i++) {
    int weight = weights[i]; 
    while (weight <= value) {
      char *str_ptr = string_table[i];
      int j;
      for (j = 0; str_ptr[j] != '\0'; j++) {
        buffer[current_index + j] = str_ptr[j];
      }
      current_index += j;
      value -= weight;
    }
  }
  
  buffer[current_index] = '\0';
  len = (size_t)(current_index + 1);
  result = malloc(len);
  
  if (result != NULL) {
    memcpy(result, buffer, len);
  }
  
  return result;
} //fixed
