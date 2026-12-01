int FUN_00101179(char *param1, char *param2) {
  unsigned long uVar3, uVar4, i, j;
  char *pcVar5;
  if (param2 == NULL || param1 == NULL) return 0;
  uVar3 = strlen(param1);
  uVar4 = strlen(param2);
  if (uVar4 == 0) return 1;
  if (uVar3 < uVar4) return 0;
  pcVar5 = malloc(uVar4 + 1);
  if (pcVar5 == NULL) return 0;
  for (i = 0; i < uVar4; i++) {
    for (j = 0; j < uVar4; j++) {
      pcVar5[j] = param2[(j + i) % uVar4];
    }
    pcVar5[uVar4] = '\0';
    if (strstr(param1, pcVar5) != NULL) {
      free(pcVar5);
      return 1;
    }
  }
  free(pcVar5);
  return 0;
}
