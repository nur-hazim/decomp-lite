char *
strcpy(char *to, const char *from)
{
 char *save = to;

 for (; *from != '\0'; from++)
  *to++ = *from;
 *to = '\0';
 return(save);
}
