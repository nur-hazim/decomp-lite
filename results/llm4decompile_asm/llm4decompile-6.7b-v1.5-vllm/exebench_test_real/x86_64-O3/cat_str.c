char *sub_1160(char *a1, char *a2)
{
 char *result; // eax@1

 result = a1;
 while (*a2) {
  *a1 = *a2;
  ++a1;
  ++a2;
 }
 *a1 = '\0';
 return result;
}
