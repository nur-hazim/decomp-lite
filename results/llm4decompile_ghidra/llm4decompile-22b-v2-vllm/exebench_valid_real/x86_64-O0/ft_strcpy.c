char *
strcpy(char *to, const char *from)
{
 char *save = to;
 int i = -1;

 while (from[++i] != '\0')
  to[i] = from[i];
 to[i] = '\0';
 return(save);
}
