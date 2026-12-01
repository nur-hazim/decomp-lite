int sub_1160(char *s1, char *s2, int *i)
{
 int j;
 int k;

 j = 0;
 k = 0;
 while (k < 8192 && j < 8192 && k < 512 && j < 512 && s1[j] == s2[k])
 {
  j++;
  k++;
 }
 *i = j;
 return (k);
}
