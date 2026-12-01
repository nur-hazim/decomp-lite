bool FUN_00101120(const char *param1) {
  size_t uVar1;
  if (param1 == NULL) {
    return false;
  }
  uVar1 = strlen(param1);
  if (uVar1 == 0) {
    return false;
  }
  if (param1[uVar1 - 1] < 'a' || param1[uVar1 - 1] > 'z') {
    return false;
  }
  if (uVar1 > 1 && param1[uVar1 - 2] != ' ') {
    return false;
  }
  return true;
}
