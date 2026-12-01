tArray FUN_00101119(unsigned long *param1, unsigned long param2) {
  unsigned long i;
  tArray local0;
  local0.length = param2;
  local0.data = (unsigned long *)malloc(param2 * sizeof(unsigned long));
  if (local0.data == NULL && param2 > 0) {
    local0.length = 0;
    local0.data = NULL;
  }
  for (i = 0; i < param2; i++) {
    local0.data[i] = param1[i] + 1;
  }
  return local0;
}
