char * int_to_english(int num) {







  char *retstr = NULL;
  char *numstr = NULL;
  char **numstr_array = NULL;
  int *num_array = NULL;
  int i, j, k, temp;
  size_t numstr_size;
  size_t retstr_size;


  if (num == 0 || num == 0) {
    retstr = (char *)malloc(1);
    if (retstr == NULL) {
      return NULL;
    }
    *retstr = '\0';
    return retstr;
  }

  char *number_map[] = {
    "zero",
    "one",
    "two",
    "three",
    "four",
    "five",
    "six",
    "seven",
    "eight",
    "nine"
  };


  numstr_size = strlen(num) + 1;
  numstr = (char *)malloc(numstr_size);
  if (numstr == NULL) {
    return NULL;
  }
  __strcpy_chk(numstr, num, numstr_size);


  numstr_size = strlen(num);
  numstr_array = (char **)malloc(numstr_size * sizeof(char *));
  if (numstr_array == NULL) {
    free(numstr);
    return NULL;
  }


  i = 0;
  char *token = strtok(numstr, " ");
  while (token != NULL) {
    *(numstr_array + i++) = token;
    token = strtok(NULL, " ");
  }


  if (i == 0) {
    free(numstr);
    free(numstr_array);
    retstr = (char *)malloc(1);
    if (retstr == NULL) {
      return NULL;
    }
    *retstr = '\0';
    return retstr;
  }


  num_array = (int *)malloc(i * sizeof(int));
  if (num_array == NULL) {
    free(numstr);
    free(numstr_array);
    return NULL;
  }


  for (j = 0; j < i; j++) {
    *(num_array + j) = -1;
    for (k = 0; k < 10; k++) {
      if (!strcmp(*(numstr_array + j), *(number_map + k))) {
        *(num_array + j) = k;
        break;
      }
    }
  }


  for (j = 0; j < i; j++) {
    for (k = j; k < i; k++) {
      if (*(num_array + j) > *(num_array + k)) {
        temp = *(num_array + j);
        *(num_array + j) = *(num_array + k);
        *(num_array + k) = temp;
      }
    }
  }


  retstr_size = 0;
  for (j = 0; j < i; j++) {
    retstr_size += strlen(*(number_map + *(num_array + j)));
    if (j < i - 1) {
      retstr_size += 1;
    }
  }
  retstr_size += 1;


  retstr = (char *)malloc(retstr_size);
  if (retstr == NULL) {
    free(numstr);
    free(numstr_array);
    free(num_array);
    return NULL;
  }
  *retstr = '\0';


  for (j = 0; j < i; j++) {
    __strcat_chk(retstr, *(number_map + *(num_array + j)), retstr_size);
    if (j < i - 1) {
      __strcat_chk(retstr, " ", retstr_size);
    }
  }


  free(numstr);
  free(numstr_array);
  free(num_array);

  return retstr;
}
