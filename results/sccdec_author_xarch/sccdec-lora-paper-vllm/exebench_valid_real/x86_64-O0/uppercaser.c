 void sub_10f9(char *s) {
  int i;
  for (i = 0; s[i]; i++)
    if (s[i] >= 'a' && s[i] <= 'z')
      s[i] -= 32;
}
