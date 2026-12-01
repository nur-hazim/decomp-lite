int
FUN_001010f9(char *arg, int l, int *pos, int *pos2)
{
 *pos2 = *pos;
 while(*pos < l && (arg[*pos] == ' ' || arg[*pos] == '\n'))
  *pos = *pos + 1;
 if(*pos == l)
  return -1;
 return 0;
}
