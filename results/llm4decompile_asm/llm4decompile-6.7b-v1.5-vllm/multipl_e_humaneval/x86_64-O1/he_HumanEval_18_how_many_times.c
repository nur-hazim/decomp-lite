size_t sub_1139(char * s1, char * s2)
{
 size_t i, j, k, l;

 if (s1 == NULL || s2 == NULL)
  return 0;

 l = strlen(s2);
 if (l == 0)
  return 0;

 i = 0;
 while (s1[i] != '\0')
 {
  if (strncmp(&s1[i], s2, l) == 0)
   i += l;
  else
   i++;
 }

 return i;
}
