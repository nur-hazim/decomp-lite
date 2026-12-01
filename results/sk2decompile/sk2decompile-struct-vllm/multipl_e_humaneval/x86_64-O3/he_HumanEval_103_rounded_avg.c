tBinString FUN_00101140(long param1, long param2, unsigned short* param3) {
  tBinString bsLocal0C;
  char local10[128];
  int local14, local18, local1C;
  long local20;
  bsLocal0C.size = 2;
  bsLocal0C.max_size = 0xFFFFFFFF;
  bsLocal0C.flags = 0;
  bsLocal0C.data = 0;
  bsLocal0C.offset = 0;
  bsLocal0C.length = 0;
  if (param2 > param1) {
    return bsLocal0C;
  }
  local20 = (param1 + param2) / 2;
  local14 = 0;
  if (local20 % 2 == 0) {
    local14 = 1;
  }
  if (local20 == 0) {
    local10[0] = '0';
    local14 = 1;
  }
  local1C = 0;
  while (local20 > 0) {
    local10[local14++] = (local20 % 2) + '0';
    local20 /= 2;
    local1C++;
  }
  bsLocal0C.data = malloc(local1C + 1);
  bsLocal0C.data[0] = '0';
  bsLocal0C.data[1] = 'b';
  for (local18 = 0; local18 < local1C; local18++) {
    bsLocal0C.data[local18 + 2] = local10[local14 - local18 - 1];
  }
  bsLocal0C.data[local1C + 2] = '\0';
  return bsLocal0C;
}
