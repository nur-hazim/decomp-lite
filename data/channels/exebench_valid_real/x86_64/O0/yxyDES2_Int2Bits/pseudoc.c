
void FUN_001010f9(int param_1,long param_2)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    *(byte *)(param_2 + (ulong)local_c) = (byte)((uint)(param_1 << ((byte)local_c & 0x1f)) >> 3) & 1
    ;
  }
  return;
}

