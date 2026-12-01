
void FUN_001010f9(int param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_1 == 0) {
    *param_3 = 0x30;
    param_3[1] = 0;
  }
  else {
    local_10 = 0;
    local_1c = param_1;
    while (local_1c != 0) {
      local_14 = local_1c % param_2;
      if (local_14 < 0) {
        local_14 = local_14 - param_2;
      }
      local_1c = (local_1c - local_14) / param_2;
      if (local_14 < 10) {
        cVar1 = (char)local_14 + '0';
      }
      else {
        cVar1 = (char)local_14 + '7';
      }
      param_3[local_10] = cVar1;
      local_10 = local_10 + 1;
    }
    param_3[local_10] = 0;
    for (local_c = 0; local_10 = local_10 + -1, local_c < local_10; local_c = local_c + 1) {
      param_3[local_10] = param_3[local_10] ^ param_3[local_c];
      param_3[local_c] = param_3[local_c] ^ param_3[local_10];
      param_3[local_10] = param_3[local_10] ^ param_3[local_c];
    }
  }
  return;
}

