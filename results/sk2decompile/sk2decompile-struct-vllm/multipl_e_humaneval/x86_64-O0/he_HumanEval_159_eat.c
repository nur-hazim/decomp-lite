tBinData FUN_00101119(unsigned char *param1, long param2, long param3) {
  tBinData result;
  unsigned char *local0;
  if (param3 > param2) {
    local0 = (unsigned char *)malloc(16);
    if (local0 != NULL) {
      local0[0] = param2 + param1[0];
      local0[1] = param3 - param2;
    }
    result.length = 2;
    result.data = local0;
  } else {
    local0 = (unsigned char *)malloc(16);
    if (local0 != NULL) {
      local0[0] = param3 + param1[0];
      local0[1] = 0;
    }
    result.length = 2;
    result.data = local0;
  }
  return result;
}
