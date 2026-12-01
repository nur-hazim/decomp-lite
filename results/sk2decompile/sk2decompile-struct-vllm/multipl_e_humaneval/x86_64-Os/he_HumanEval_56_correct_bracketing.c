bool FUN_001010f9(char* a1) {
  int v2 = 0;
  int i;
  if (a1 == NULL) return true;
  for (i = 0; a1[i] != '\0'; i++) {
    if (a1[i] == '<')
      v2++;
    else if (a1[i] == '>') {
      v2--;
      if (v2 == 0) return false;
    }
  }
  return (v2 == 0);
}
