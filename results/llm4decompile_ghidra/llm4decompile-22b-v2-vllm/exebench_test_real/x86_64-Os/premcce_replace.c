int FUN_0010112c(char *arg0, char *arg1)
{
 int i;
 for (i = 0; i < 14; i++) {
  if (arg1[i] != '*') arg0[i] = arg1[i];
 }
 return 0;
}
