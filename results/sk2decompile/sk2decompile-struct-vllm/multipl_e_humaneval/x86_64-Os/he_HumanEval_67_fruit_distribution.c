long long FUN_00101139(char* param1, long long param2) {
  char local0[10];
  long long local1;
  long long local2;
  char* local3;
  local1 = strtoll(param1, &local3, 10);
  while (*local3 < '0' || *local3 > '9') {
    if (*local3 == '\0') {
      break;
    }
    local3++;
  }
  local2 = strtoll(local3, NULL, 10);
  return param2 - (local1 + local2);
}
