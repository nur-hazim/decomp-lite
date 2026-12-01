void FUN_00101120(char *param1, unsigned int param2) {
  char local0[11];
  int i, j;
  char *ptr1, *ptr2;
  builtin_strncpy(local0, "0000000000", 11);
  ptr1 = local0 + 9;
  j = 9;
  while (param2 != 0) {
    *ptr1 = '0' + param2 % 10;
    param2 /= 10;
    ptr1--;
  }
  ptr1++;
  for (i = 1; i < 10; i++) {
    if (ptr1[i] != '0') {
      break;
    }
  }
  if (i == 10) {
    ptr1[i - 1] = '0';
    j = i - 1;
  } else {
    j = i;
  }
  ptr2 = ptr1 + j;
  while (*ptr2 != '\0') {
    *param1 = *ptr2;
    param1++;
    ptr2++;
  }
  *param1 = '\0';
}
