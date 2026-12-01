char *sub_116e(char *a1, char *a2, int a3)
{
 int v3; // eax

 for (v3 = 0; v3 < a3 && *a2; v3++)
  *a1++ = *a2++;
 *a1 = '\0';
 return a1;
}
