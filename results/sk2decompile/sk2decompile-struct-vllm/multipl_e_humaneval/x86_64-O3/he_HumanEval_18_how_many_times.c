unsigned long FUN_00101140(char *src, char *sub) {
  unsigned long eax;
  size_t edx;
  int esi;
  if (src == NULL || sub == NULL) return 0;
  eax = 0;
  edx = strlen(sub);
  if (edx == 0) return 0;
  for (esi = 0; src[esi] != '\0'; esi++) {
    if (strncmp(&src[esi], sub, edx) == 0) eax++;
  }
  return eax;
}
