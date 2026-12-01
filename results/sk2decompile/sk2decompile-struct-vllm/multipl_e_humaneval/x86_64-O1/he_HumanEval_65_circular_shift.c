char *FUN_00101159(long param1, long param2) {
  char local0[32];
  char *local1 = local0;
  char *local2 = local0;
  int local3 = 0;
  long local4 = -param1;
  if (local4 < 0) local4 = -local4;
  if (local4 == 0) local4 = 1;
  while (local4 > 0) {
    local1[local3++] = '0' + local4 % 10;
    local4 /= 10;
  }
  int i;
  for (i = 0; i < local3 / 2; i++) {
    char c = local2[i];
    local2[i] = local1[local3 - i - 1];
    local1[local3 - i - 1] = c;
  }
  char *str = malloc(local3 + 1);
  for (i = 0; i < local3; i++) str[i] = local1[i];
  str[i] = 0;
  char *str2 = malloc(local3 + 1);
  int j = param2 % local3;
  for (i = 0; i < local3 - j; i++) str2[i] = str[i];
  for (i = 0; i < j; i++) str2[i + j] = str[i];
  str2[i + j] = 0;
  free(str);
  return str2;
}
