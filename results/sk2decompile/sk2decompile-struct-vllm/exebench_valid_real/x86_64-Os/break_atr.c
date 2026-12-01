char *FUN_0010114c(char *param1, char param2, char *param3) {
  char *pcVar3;
  pcVar3 = strrchr(param1, param2);
  if (pcVar3) {
    *pcVar3 = '\0';
  }
  return param3;
}
