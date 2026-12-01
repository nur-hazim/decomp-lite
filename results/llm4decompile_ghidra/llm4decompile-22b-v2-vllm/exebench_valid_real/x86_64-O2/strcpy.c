void copyString(char to[], char from[]) {
 int i;
 int j = 0;
 while (from[j] != '\0') {
  to[j] = from[j];
  j++;
 }
 to[j] = '\0';
}
