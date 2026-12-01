char *sub_112e(char *a1, char *a2, int a3)
{
 int v3;
 char *result;

 result = a1;
 for (v3 = 0; v3 < a3; v3++) {
  if (!*a2)
   break;
  *a1++ = *a2++;
 }
 *a1 = '\0';
 return result;
}
