t1 FUN_00101119(unsigned long* param1, unsigned long param2) {
  t1 local0;
  unsigned long i;
  local0.a = malloc(param2 * sizeof(unsigned long));
  if (local0.a == NULL && param2 != 0) {
    local0.a = NULL;
    local0.b = 0;
  } else {
    for (i = 0; i < param2; i++) {
      local0.a[i] = param1[i] + 1;
    }
    local0.b = param2;
  }
  return local0;
}
