struct sub_1140_t sub_1140(char * a0, char * a1)
{
 struct sub_1140_t ret;
 size_t i, j, k, l;

 ret.a0 = 0;
 ret.a1 = 0;

 l = strlen(a0);
 k = strlen(a1);

 ret.a0 = malloc(l + 1);
 if (ret.a0 == NULL)
  return ret;

 for (i = 0, j = 0; i < l; i++) {
  for (k = 0; k < k; k++) {
   if (a0[i] == a1[k])
    break;
  }
  if (k == k)
   ret.a0[j++] = a0[i];
 }
 ret.a0[j] = '\0';

 for (i = 0, j = j - 1; i < j; i++, j--) {
  if (ret.a0[i] != ret.a0[j])
   break;
 }
 if (i >= j)
  ret.a1 = 1;

 return ret;
}
