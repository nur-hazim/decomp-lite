int
StrCopy( char *dst,
  const char *src,
  int siz )
{
    int c;
    int i;




    if (dst == NULL)
 return 0;

    if (src == NULL)
    {
 *dst = '\0';
 return 0;
    }




    for (i = 0; i < siz; i++)
    {
 if ((c = *src++) == '\0')
     break;

 *(dst + i) = c;
    }

    *(dst + i) = '\0';

    return i;
}
