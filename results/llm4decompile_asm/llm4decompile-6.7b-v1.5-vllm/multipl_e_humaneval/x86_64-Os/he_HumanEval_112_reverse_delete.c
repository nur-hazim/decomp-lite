int sub_1139(char *s1, char *s2, char *s3, char *s4, char *s5)
{
 size_t i, j, k;
 char *s;

 i = 0;
 j = 0;
 k = 0;
 s = malloc(strlen(s1) + 1);
 if (s == NULL)
  return 0;
 while (i < strlen(s1)) {
  if (s1[i] != s2[j]) {
   i++;
   continue;
  }
  s[k] = s1[i];
  i++;
  j++;
  k++;
 }
 s[k] = '\0';
 i = 0;
 j = k - 1;
 while (i < j) {
  if (s[i] != s[j])
   return 0;
  i++;
  j--;
 }
 return 1;
}
