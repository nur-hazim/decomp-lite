
bool FUN_00101120(char *param_1)

{
  size_t sVar1;
  bool bVar2;
  
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    bVar2 = false;
    if (((sVar1 != 0) && ((byte)((param_1[sVar1 - 1] & 0xdfU) + 0xbf) < 0x1a)) &&
       (bVar2 = true, sVar1 != 1)) {
      bVar2 = param_1[sVar1 - 2] == ' ';
    }
    return bVar2;
  }
  return false;
}

