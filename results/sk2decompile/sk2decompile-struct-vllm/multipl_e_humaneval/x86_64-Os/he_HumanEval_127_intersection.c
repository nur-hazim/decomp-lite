char* FUN_001010f9(long param1, long param2, long param3, long param4) {
  long local0;
  long local1;
  if (param3 < param1) {
    param3 = param1;
  }
  if (param4 < param2) {
    param4 = param2;
  }
  if (param3 > param4) {
    return "NO";
  }
  param4 -= param3;
  local0 = 2;
  while (1) {
    local1 = local0 * local0;
    if (local1 - param4 == 0 || local1 < param4) {
      return "NO";
    }
    if (param4 % local0 == 0) {
      return "YES";
    }
    local0++;
  }
}
