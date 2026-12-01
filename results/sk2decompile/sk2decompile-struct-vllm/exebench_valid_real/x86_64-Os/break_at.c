char *FUN_0010114c(char *param1, char param2, char *param3) {
  char *local0;
  local0 = strchr(param1, param2);
  if (local0) {
    *local0 = '\0';
  }
  return param3;
}
