void removeChars(char *source, const char *remove)
{
 int i, j, k;
 for (i = j = k = 0; source[i] != '\0'; i++) {
  int found = 0;
  for (j = 0; remove[j] != '\0'; j++) {
   if (source[i] == remove[j]) {
    found = 1;
   }
  }
  if (!found) {
   source[k++] = source[i];
  }
 }
 source[k] = '\0';
}
