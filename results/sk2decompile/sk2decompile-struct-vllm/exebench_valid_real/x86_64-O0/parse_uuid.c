int FUN_00101119(char *mac, int *mac_int) {
  int i = 0;
  int j;
  char *p;
  int val;
  for (j = 0; j < 4; j++) mac_int[j] = 0;
  for (p = mac; *p != '\0'; p++) {
    if (*p >= '0' && *p <= '9') {
      val = *p - '0';
    } else if (*p >= 'a' && *p <= 'f') {
      val = *p - 'a' + 10;
    } else if (*p >= 'A' && *p <= 'F') {
      val = *p - 'A' + 10;
    } else if (strchr(":. -", *p) != NULL) {
      p++;
      continue;
    } else {
      return 0;
    }
    if (i < 32) {
      mac_int[i / 8] <<= 4;
      mac_int[i / 8] += val;
    }
    i++;
  }
  if (i != 32) return 0;
  return 1;
}
