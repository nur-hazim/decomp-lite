unsigned char *_lw6dat_reverse_string(unsigned char *string) {
  unsigned char *reversed;
  unsigned char has_alpha;
  unsigned int length;
  unsigned int i;
  if (string == NULL) return NULL;
  length = strlen((char *)string);
  has_alpha = 0;
  for (i = 0; i < length; i++) {
    if ((string[i] >= 'a') && (string[i] <= 'z')) {
      has_alpha = 1;
      break;
    }
    if ((string[i] >= 'A') && (string[i] <= 'Z')) {
      has_alpha = 1;
      break;
    }
  }
  reversed = (unsigned char *)malloc(length + 1);
  if (reversed == NULL) return NULL;
  if (has_alpha) {
    for (i = 0; i < length; i++) {
      if ((string[i] >= 'a') && (string[i] <= 'z')) {
        reversed[i] = string[i] - 32;
      } else if ((string[i] >= 'A') && (string[i] <= 'Z')) {
        reversed[i] = string[i] + 32;
      } else {
        reversed[i] = string[i];
      }
    }
  } else {
    for (i = 0; i < length; i++) {
      reversed[i] = string[length - i - 1];
    }
  }
  reversed[length] = 0;
  return reversed;
}
