char *FUN_00101100(char *param_1, const char *param_2) {
  int i = 0;
  if (param_1 == NULL || param_2 == NULL) {
    return NULL;
  }
  do {
    param_1[i] = param_2[i];
    i++;
  } while (param_2[i - 1] != '\0');
  return param_1;
}
