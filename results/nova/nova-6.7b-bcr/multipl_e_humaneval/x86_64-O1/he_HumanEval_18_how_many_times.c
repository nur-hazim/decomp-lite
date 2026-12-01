size_t func0(const char *str, const char *accept) {
  size_t count = 0;

  if (str == NULL || accept == NULL) {
    return 0;
  }

  char *a = strpbrk(accept, str);
  if (a == NULL) {
    return 0;
  }

  while (*str!= '\0') {
    if (strpbrk(accept, str) == NULL) {
      break;
    }

    if (strpbrk(accept, str)!= NULL) {
      count++;
    }

    str++;
  }

  return count;
}
