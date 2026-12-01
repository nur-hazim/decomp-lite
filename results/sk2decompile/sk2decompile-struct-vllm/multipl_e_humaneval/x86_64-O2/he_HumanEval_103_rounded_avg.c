tTokenInfo FUN_00101140(long param1, long param2, unsigned short* param3) {
  tTokenInfo token;
  char buffer[128];
  int carry, i, j;
  long result;
  token.type = 2;
  token.value = 0xFFFFFFFF;
  token.lineNo = 0;
  token.string = 0;
  token.linePos = 0;
  token.length = 0;
  if (param2 > param1) {
    return token;
  }
  result = (param1 + param2) / 2;
  carry = 0;
  if (result % 2 == 0) {
    carry = 1;
  }
  j = 0;
  while (result > 0) {
    buffer[j] = (result % 2) + '0';
    result /= 2;
    j++;
  }
  if (j == 0) {
    buffer[0] = '0';
    j = 1;
  }
  token.string = malloc(j + 1);
  token.string[0] = '0';
  token.string[1] = 'x';
  for (i = 0; i < j; i++) {
    token.string[i + 2] = buffer[j - i - 1];
  }
  token.string[j + 2] = '\0';
  return token;
}
