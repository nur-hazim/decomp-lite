unsigned int FUN_00101139(char *param1, char *param2) {
  char *pcVar3;
  long long lVar4 = strtoll(param1, &pcVar3, 10);
  long long lVar5 = strtoll(pcVar3 + 1, NULL, 10);
  long long lVar6 = strtoll(param2, &pcVar3, 10);
  long long lVar7 = strtoll(pcVar3 + 1, NULL, 10);
  long long lVar8 = lVar4 * lVar6;
  long long lVar9 = lVar5 * lVar7;
  unsigned int local10 = (unsigned int)(lVar8 % lVar9);
  unsigned int local11 = (local10 == 0);
  return (local10 >> 8) | (local11 << 8);
}
