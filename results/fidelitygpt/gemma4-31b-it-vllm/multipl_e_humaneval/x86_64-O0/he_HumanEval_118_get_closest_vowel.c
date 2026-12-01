char *find_special_char(char *input_str)
{
  char *result;
  size_t len;
  int i;
  char status;

  if (input_str == NULL) {
    result = malloc(1);
    if (result != NULL) {
      *result = '\0';
    }
  }
  else {
    len = strlen(input_str);
    if (len < 3) {
      result = malloc(1);
      if (result != NULL) {
        *result = '\0';
      }
    }
    else {
      for (i = (int)len - 2; i > 0; i--) {
        status = FUN_00101139(input_str[i]);
        if (status != '\0') {
          if (FUN_00101139(input_str[i - 1]) != '\x01' && 
              FUN_00101139(input_str[i + 1]) != '\x01') {
            result = malloc(2);
            if (result == NULL) {
              return NULL;
            }
            result[0] = input_str[i];
            result[1] = '\0';
            return result;
          }
        }
      }
      result = malloc(1);
      if (result != NULL) {
        *result = '\0';
      }
    }
  }
  return result;
} //fixed
