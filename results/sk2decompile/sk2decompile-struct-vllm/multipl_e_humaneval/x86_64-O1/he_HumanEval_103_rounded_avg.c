tExtFuncArg FUN_00101139(long param1, long param2, unsigned char** param3) {
  tExtFuncArg ret;
  char buf[128];
  int i, j;
  long l;
  ret.type = 2;
  if (param2 > param1) {
    ret.dwVal1 = 0xffffffff;
    ret.dwVal2 = 0xffffffff;
    ret.dwVal3 = 0;
    ret.pVal1 = NULL;
    ret.pVal2 = NULL;
    ret.pVal3 = NULL;
    return ret;
  }
  l = param1 + param2;
  l /= 2;
  if (l % 2) l++;
  i = 0;
  while (l) {
    buf[i++] = l % 2 + '0';
    l /= 2;
  }
  if (i == 0) {
    buf[i++] = '0';
  }
  buf[i++] = 'b';
  buf[i] = 0;
  *param3 = (unsigned char*)malloc(i);
  (*param3)[0] = '0';
  (*param3)[1] = 'b';
  for (j = 0; j < i - 1; j++) {
    (*param3)[j + 2] = buf[i - j - 2];
  }
  ret.dwVal1 = 4;
  ret.dwVal2 = 0xffffffff;
  ret.dwVal3 = 0;
  ret.pVal1 = *param3;
  ret.pVal2 = NULL;
  ret.pVal3 = NULL;
  return ret;
}
