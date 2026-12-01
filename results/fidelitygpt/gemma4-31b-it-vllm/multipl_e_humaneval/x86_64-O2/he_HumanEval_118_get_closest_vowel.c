void FUN_00101160(char *input_str)
{
  int len;
  unsigned long long bitmask;
  int i;
  char current_char;

  if (input_str != NULL) {
    len = (int)strlen(input_str);
    if (len > 2) {
      bitmask = 0x10411100104111; //fixed
      for (i = len - 2; i >= 0; i--) { //fixed
        current_char = input_str[i]; //fixed
        int offset = (unsigned char)current_char - 0x41;
        if (offset >= 0 && offset < 0x35 && (bitmask >> (offset & 0x3f) & 1)) { //fixed
          if (i > 0 && i < len - 1) { //fixed
            if (FUN_00101140((int)input_str[i - 1]) == '\0' && 
                FUN_00101140((int)input_str[i + 1]) == '\0') { //fixed
              char *result = malloc(2); //fixed
              if (result == NULL) {
                return;
              }
              result[0] = current_char;
              result[1] = '\0';
              return;
            }
          }
        }
      }
    }
  }
  char *null_res = malloc(1); //fixed
  if (null_res != NULL) {
    *null_res = '\0';
  }
  return;
} //fixed
