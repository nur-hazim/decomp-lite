undefined1 * FUN_00101200(char *param_1)
{
  undefined1 *puVar3;
  size_t sVar4;
  char *__s;
  undefined8 *__ptr;
  char *pcVar5;
  int *__ptr_00;
  size_t sVar6;
  int iVar11;
  int iVar12;
  long lVar10;
  long lVar13;
  /* Lookup table mapping integers 0-9 to their English word representations */
  undefined *local_98 [10] = {
    PTR_DAT_00103db8, PTR_DAT_00103dc0, PTR_DAT_00103dc8, PTR_s_three_00103dd0,
    PTR_DAT_00103dd8, PTR_DAT_00103de0, PTR_DAT_00103de8, PTR_s_seven_00103df0,
    PTR_s_eight_00103df8, PTR_DAT_00103e00
  };

  /* Handle null or empty input string */
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    puVar3 = malloc(1);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
    return puVar3;
  }

  /* Create a mutable copy of the input string for tokenization */
  sVar4 = strlen(param_1);
  sVar6 = sVar4 + 1;
  __s = malloc(sVar6);
  if (__s == (char *)0x0) return (undefined1 *)0x0;

  __memcpy_chk(__s, param_1, sVar6, sVar6);
  
  /* Allocate memory to store pointers to each tokenized word */
  __ptr = malloc(sVar4 * 8);
  if (__ptr == (undefined8 *)0x0) {
    free(__s);
    return (undefined1 *)0x0;
  }

  /* Tokenize the string by spaces */
  pcVar5 = strtok(__s, " ");
  if (pcVar5 == (char *)0x0) {
    free(__s);
    free(__ptr);
    puVar3 = malloc(1);
    if (puVar3 != (undefined1 *)0x0) *puVar3 = 0;
    return puVar3;
  }

  /* Store all tokens into the pointer array */
  iVar12 = 0;
  do {
    __ptr[iVar12++] = (undefined8)pcVar5;
    pcVar5 = strtok((char *)0x0, " ");
  } while (pcVar5 != (char *)0x0);

  /* Allocate an integer array to store the numeric values of the words */
  iVar11 = iVar12;
  __ptr_00 = malloc((long)iVar11 * 4);
  if (__ptr_00 == (int *)0x0) {
    free(__s);
    free(__ptr);
    return (undefined1 *)0x0;
  }

  /* Convert English number words ("zero", "one", etc.) to their integer equivalents */
  for (int i = 0; i < iVar11; i++) {
    char *word = (char *)__ptr[i];
    int val = -1;
    if (strcmp(word, "zero") == 0) val = 0;
    else if (strcmp(word, "one") == 0) val = 1;
    else if (strcmp(word, "two") == 0) val = 2;
    else if (strcmp(word, "three") == 0) val = 3;
    else if (strcmp(word, "four") == 0) val = 4;
    else if (strcmp(word, "five") == 0) val = 5;
    else if (strcmp(word, "six") == 0) val = 6;
    else if (strcmp(word, "seven") == 0) val = 7;
    else if (strcmp(word, "eight") == 0) val = 8;
    else if (strcmp(word, "nine") == 0) val = 9;
    __ptr_00[i] = val;
  }

  /* Sort the numeric values in ascending order using bubble sort */
  for (int i = 0; i < iVar11; i++) {
    for (int j = i + 1; j < iVar11; j++) {
      if (__ptr_00[j] < __ptr_00[i]) {
        int tmp = __ptr_00[i];
        __ptr_00[i] = __ptr_00[j];
        __ptr_00[j] = tmp;
      }
    }
  }

  /* Calculate total length required for the final output string */
  lVar10 = 0;
  for (int i = 0; i < iVar11; i++) {
    lVar10 += 1 + strlen(local_98[__ptr_00[i]]);
  }

  /* Allocate and construct the final string by concatenating sorted number words */
  sVar6 = lVar10 + 1;
  puVar3 = malloc(sVar6);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
    for (int i = 0; i < iVar11; i++) {
      __strcat_chk(puVar3, local_98[__ptr_00[i]], sVar6);
      __strcat_chk(puVar3, &DAT_00102032, sVar6); // Append delimiter/space
    }
  }

  /* Cleanup temporary allocations */
  free(__s);
  free(__ptr);
  free(__ptr_00);
  return puVar3;
}
