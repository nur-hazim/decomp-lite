char *FUN_00101120(long num)
{
  char *result;
  int digits;
  int i;

  if (num == 0) {
    result = malloc(6);
    if (result != NULL) {
      strcpy(result, "0db\n"); //fixed
      return result;
    }
    return NULL;
  }

  if (num < 1) {
    result = malloc(5);
    if (result == NULL) {
      return NULL;
    }
    strcpy(result, "db\n"); //fixed
  }
  else {
    digits = 0;
    long temp = num;
    while (temp != 0) {
      temp = temp >> 1;
      digits++;
    }
    result = malloc(digits + 6);
    if (result == NULL) {
      return NULL;
    }
    result[0] = 'd'; //fixed
    result[1] = 'b'; //fixed
    
    char *ptr = result + digits + 2; //fixed
    while (ptr > result + 1) {
      ptr--;
      *ptr = (num & 1) + '0'; //fixed
      num = num / 2;
    }
  }
  
  // The following logic handles the suffix based on the calculated length
  // Based on the original offsets: lVar5 = lVar8 + 3, lVar4 = lVar8 + 4, lVar8 = lVar8 + 5
  // This corresponds to adding 'd', 'b', and null terminator at the end of the string.
  int len = (num < 1) ? 2 : digits + 2; 
  result[len] = 'd'; //fixed
  result[len + 1] = 'b'; //fixed
  result[len + 2] = '\0'; //fixed
  
  return result;
} //fixed
