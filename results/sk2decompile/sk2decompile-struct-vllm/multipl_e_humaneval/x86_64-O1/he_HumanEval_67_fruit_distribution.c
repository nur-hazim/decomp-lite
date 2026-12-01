long long FUN_00101139(char *param1, long long param2) {
  char local0[10];
  long long eax;
  long long edx;
  char *ecx;
  eax = strtoll(param1, &ecx, 10);
  while (*ecx != '\0' && *ecx < '0' || *ecx > '9') ecx++;
  edx = strtoll(ecx, NULL, 10);
  return param2 - (eax + edx);
}
