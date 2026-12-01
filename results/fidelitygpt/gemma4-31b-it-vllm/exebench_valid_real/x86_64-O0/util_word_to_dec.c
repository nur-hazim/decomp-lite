void uint_to_string(char *dest, unsigned int value)
{
  unsigned int digit;
  unsigned int temp_value;
  int i;
  char buffer[10];
  
  for (i = 0; i < 10; i++) {
    buffer[i] = '0';
  }
  buffer[10] = '\0'; 
  
  i = 9;
  temp_value = value;
  while (temp_value != 0) {
    digit = temp_value % 10;
    temp_value = temp_value / 10;
    buffer[i] = (char)digit + '0';
    i = i - 1;
  }
  
  for (i = 0; i < 9 && buffer[i] == '0'; i++) {
    // Skip leading zeros //fixed
  }
  
  while (buffer[i] != '\0') {
    *dest = buffer[i];
    dest++;
    i++;
  }
  *dest = '\0';
} //fixed
