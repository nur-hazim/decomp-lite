void _reverse(char *s) {
  int i, j, k;
  for (i = 0; s[i] != '\0'; i++)
    ;
  j = 0;
  k = i - 1;
  while (j < k) {
    char c = s[j];
    s[j] = s[k];
    s[k] = c;
    j++;
    k--;
  }
}
