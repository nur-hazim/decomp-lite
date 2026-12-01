
long FUN_00101100(byte *param_1)

{
  byte bVar1;
  long lVar2;
  
  if ((param_1 != (byte *)0x0) && (bVar1 = *param_1, bVar1 != 0)) {
    lVar2 = 0;
    do {
      param_1 = param_1 + 1;
      if ((byte)(bVar1 - 0x32) < 0x13) {
        lVar2 = (lVar2 + 1) - (ulong)((0x5002bUL >> ((ulong)(bVar1 - 0x32) & 0x3f) & 1) == 0);
      }
      bVar1 = *param_1;
    } while (bVar1 != 0);
    return lVar2;
  }
  return 0;
}

