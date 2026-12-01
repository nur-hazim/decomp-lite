void FUN_00101119(char* param1, unsigned int param2) {
  char local0[11];
  int i;
  int j;
  builtin_strncpy(local0, "0000000000", 11);
  i = 9;
  while (param2) {
    local0[i] = '0' + (param2 % 10);
    param2 /= 10;
    i--;
  }
  i = 0;
  while (local0[i] == '0') i++;
  j = i;
  while (local0[j]) {
    param1[j - i] = local0[j];
    j++;
  }
  param1[j - i] = 0;
}
