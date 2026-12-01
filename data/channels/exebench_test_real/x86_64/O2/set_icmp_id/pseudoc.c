
void FUN_00101160(long param_1,ushort param_2)

{
  *(ushort *)(param_1 + 4) = param_2 << 8 | param_2 >> 8;
  return;
}

