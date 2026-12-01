void _z_zap_o(char *s) {
  int i, j;
  for (i = 0; s[i]; i++) {
    for (j = 0; "Oo"[j]; j++) {
      if (s[i] == "Oo"[j]) {
        s[i] = "01234567890"[j];
        break;
      }
    }
  }
}
