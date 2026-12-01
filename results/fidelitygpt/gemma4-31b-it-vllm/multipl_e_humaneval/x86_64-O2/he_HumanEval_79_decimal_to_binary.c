char *FUN_00101120(long num)
{
  char *result;
  int digits = 0;
  long temp_num;

  if (num == 0) {
    result = malloc(6);
    if (result != NULL) {
      strcpy(result, "db0"); //fixed
      return result;
    }
    return NULL;
  }

  temp_num = num;
  while (temp_num != 0) {
    temp_num = temp_num >> 1;
    digits++;
  }

  result = malloc(digits + 6);
  if (result == NULL) {
    return NULL;
  }

  result[0] = 'd'; //fixed
  result[1] = 'b'; //fixed

  for (int i = digits; i > 1; i--) {
    result[i] = (num & 1) + '0'; //fixed
    num = num / 2;
  }

  result[digits + 2] = 'd'; //fixed
  result[digits + 3] = 'b'; //fixed
  result[digits + 4] = '\0'; //fixed

  return result;
} //fixed
