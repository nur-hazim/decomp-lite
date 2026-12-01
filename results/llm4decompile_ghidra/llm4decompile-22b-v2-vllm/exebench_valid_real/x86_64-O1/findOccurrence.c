int
FUN_001010f9(char * p, int * p_04, int * p_08)
{
 if (p == NULL) {
  return 1;
 }

 while (1) {
  (*p_08)++;
  (*p_04)++;
  if (p[*p_04] != p[*p_04 + 1]) {
   break;
  }
 }

 return 0;
}
