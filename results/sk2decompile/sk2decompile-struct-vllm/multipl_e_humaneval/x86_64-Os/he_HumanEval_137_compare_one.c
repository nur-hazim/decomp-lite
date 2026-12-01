int *_glp_mpl_compare_int(int *result, int type1, int value1, int type2,
                          int value2, double real1, double real2, char *str1,
                          int len1, double imag1, double imag2, char *str2) {
  int temp[14];
  int *ptr;
  double x, y;
  int i;
  char *str;
  size_t k;
  x = (type1 == 2)   ? (double)value1
      : (type1 == 3) ? real1
      : (str1 != NULL && type1 == 4)
          ? (str = malloc(strlen(str1) + 1), memcpy(str, str1, strlen(str1) + 1),
             for (k = 0; k < strlen(str1); k++)
               if (str[k] == ',') str[k] = '.',
             strtod(str, NULL))
          : 0.0;
  y = (type2 == 2)   ? (double)value2
      : (type2 == 3) ? real2
      : (str2 != NULL && type2 == 4)
          ? (str = malloc(strlen(str2) + 1), memcpy(str, str2, strlen(str2) + 1),
             for (k = 0; k < strlen(str2); k++)
               if (str[k] == ',') str[k] = '.',
             strtod(str, NULL))
          : 0.0;
  if (x > y) {
    ptr = result;
    for (i = 0; i < 14; i++) {
      temp[i] = *ptr;
      ptr++;
    }
  } else if (y > x) {
    ptr = temp;
    for (i = 0; i < 14; i++) {
      ptr[i] = result[i];
    }
  } else {
    ptr = result;
    for (i = 0; i < 14; i++) {
      ptr[i] = 0;
      ptr++;
    }
    ptr = temp;
    for (i = 0; i < 14; i++) {
      ptr[i] = 0;
      ptr++;
    }
  }
  return result;
}
