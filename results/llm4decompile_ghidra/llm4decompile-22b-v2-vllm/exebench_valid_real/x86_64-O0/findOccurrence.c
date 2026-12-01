int
FUN_001010f9(char * p, int * p_04, int * p_08)
{
 if (p == NULL) {
  return 1;
 }

 do {
  (*p_08) ++;
  (*p_04) ++;
 } while (p[*p_04] == p[*p_08]);

 return 0;
}
