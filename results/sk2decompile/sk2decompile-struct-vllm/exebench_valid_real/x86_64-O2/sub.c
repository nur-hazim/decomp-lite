void FUN_00101100(char* param1, int param2, int param3, int param4) {
  int i;
  int i_1;
  int i_2;
  i_1 = param2 < 0;
  for (i = 0; i < param4; i++) {
    i_2 = param1[i];
    if (i_2 >= 'a' && i_2 <= 'z') {
      i_2 = (i_2 - 'a' + param2 % 26) % 26;
      if (i_1) i_2 += 'A' - 'a';
      param1[i] = i_2 + 'a';
    } else if (i_2 >= 'A' && i_2 <= 'Z') {
      i_2 = (i_2 - 'A' + param2 % 26) % 26;
      if (!i_1) i_2 += 'a' - 'A';
      param1[i] = i_2 + 'A';
    } else if (i_2 >= '0' && i_2 <= '9') {
      i_2 = (i_2 - '0' + param3 % 10) % 10;
      param1[i] = i_2 + '0';
    }
  }
}
