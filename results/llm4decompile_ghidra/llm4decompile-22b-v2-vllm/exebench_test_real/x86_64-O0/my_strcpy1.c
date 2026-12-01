char *
strcpy(char *to, const char *from)
{
 char *save = to;
 int i;

 for(i = 0; from[i]; i++)
  to[i] = from[i];
 to[i] = 0;
 return save;
}
