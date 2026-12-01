size_t sub_1139(char * s1, char * s2)
{
 size_t i, j, len;

 if (s1 == NULL || s2 == NULL)
  return 0;

 len = strlen(s2);
 if (len == 0)
  return 0;

 for (i = 0, j = 0; s1[j] != '\0'; i++, j++)
  if (!strncmp(s1 + j, s2, len))
   ;
  else
   break;

 return i;
}
