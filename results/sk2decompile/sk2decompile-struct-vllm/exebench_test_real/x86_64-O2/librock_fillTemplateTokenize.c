char *FUN_00101180(char *param_1, int param_2, int *param_3) {
  char *pcVar4, *pcVar5;
  int iVar6;
  pcVar4 = param_1 + param_2;
  pcVar5 = memchr(pcVar4, '@', *param_3);
  if (pcVar5 == NULL) {
    return "0-body";
  }
  if (pcVar5 > pcVar4) {
    *param_3 = pcVar5 - pcVar4;
    return "0-body";
  }
  if ((*param_3 >= 2) && (pcVar4[1] == '/') && (pcVar4[2] == '/')) {
    pcVar5 = memchr(pcVar4, '\n', *param_3);
    if (pcVar5 == NULL) {
      return "1-comment";
    }
    iVar6 = pcVar5 - pcVar4;
    if ((pcVar4 == param_1) || (pcVar4[-1] == '\n')) {
      iVar6++;
    }
    *param_3 = iVar6;
    return "1-comment";
  }
  pcVar5 = memchr(pcVar4 + 1, '@', *param_3 - 1);
  if (pcVar5 == NULL) {
    return "2-Error-non-closing";
  }
  *param_3 = pcVar5 + 1 - pcVar4;
  return "3-parameter";
}
