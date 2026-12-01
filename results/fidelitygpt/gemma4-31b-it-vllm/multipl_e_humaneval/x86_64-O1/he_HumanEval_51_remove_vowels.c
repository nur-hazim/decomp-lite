char *filter_string(char *input)
{
  size_t len;
  char *output;
  size_t i;
  size_t j;

  if (input == NULL) {
    return NULL;
  }

  len = strlen(input);
  output = malloc(len + 1);
  if (output != NULL) {
    j = 0;
    for (i = 0; i < len; i++) {
      unsigned char c = (unsigned char)input[i];
      unsigned char offset = c - 'A'; //fixed I2
      if ((offset > 0x34) || ((0x10411100104111ULL >> (offset & 0x3f) & 1) == 0)) { //fixed I2
        output[j] = input[i]; //fixed I1
        j++;
      }
    }
    output[j] = '\0'; //fixed I1
  }
  return output;
} //fixed I3, I4, I5, I6
