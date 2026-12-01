void _rot13(char *s) {
  int i, j;
  for (i = 0; s[i]; i++) {
    for (j = 0; "OIZESGTBA"[j]; j++) {
      if (s[i] == "OIZESGTBA"[j]) {
        s[i] = "OIZESGTBA"[j + 1];
        break;
      }
    }
  }
}
