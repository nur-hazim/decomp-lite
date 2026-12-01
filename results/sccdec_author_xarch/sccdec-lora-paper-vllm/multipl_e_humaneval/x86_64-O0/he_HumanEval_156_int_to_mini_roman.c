 char *sub_1159(int32 param1) {
  static const int32 array0[13] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13 };
  static const int32 array1[13] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 };
  static const int32 array2[13] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14 };
  char *result;
  char local0[17];
  int32 local1;
  int32 local2;
  char *local3;
  local1 = 0;
  local2 = 0;
  while (local2 < 13) {
    local3 = (char *)&string_const10[local2];
    while (*local3 != 0x00) {
      local0[local1++] = *local3++;
    }
    param1 -= array2[local2];
    if (param1 < array1[local2]) {
      break;
    }
    local2++;
  }
  local0[local1] = 0x00;
  result = (char *)malloc(local1 + 1);
  if (result != 0) {
    memcpy(result, local0, local1 + 1);
  }
  return result;
}
