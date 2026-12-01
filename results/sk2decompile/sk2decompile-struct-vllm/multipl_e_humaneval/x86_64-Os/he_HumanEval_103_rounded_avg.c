tBinStr FUN_00101139(long param1, long param2) {
  tBinStr bsLocal10;
  char local_28[128];
  char *local_1C;
  int local_18, local_14;
  long local_10;
  if (param2 < param1) {
    bsLocal10.flag = 2;
    bsLocal10.data.intVal = 0xFFFFFFFF;
    return bsLocal10;
  }
  local_10 = (param1 + param2) / 2;
  if (local_10 % 2 != 0) {
    local_10++;
  }
  if (local_10 == 0) {
    local_28[1] = '0';
    local_18 = 1;
  } else {
    local_18 = 0;
    while (local_10 > 0) {
      local_28[local_18 + 1] = (local_10 % 2) + '0';
      local_18++;
      local_10 /= 2;
    }
  }
  local_1C = malloc(local_18 + 3);
  local_1C[0] = '0';
  local_1C[1] = '1';
  for (local_14 = 0; local_14 < local_18; local_14++) {
    local_1C[local_14 + 2] = local_28[local_18 - local_14];
  }
  bsLocal10.flag = 4;
  bsLocal10.data.strVal = local_1C;
  local_1C[local_18 + 2] = 0;
  return bsLocal10;
}
