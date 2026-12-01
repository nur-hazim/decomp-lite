size_t sub_1140(char * s1, char * s2)
{
 size_t i = 0;
 size_t j = 0;
 size_t len = 0;

 if (s1 == NULL || s2 == NULL)
  return 0;

 len = strlen(s2);

 while (s1[i] != '\0')
 {
  if (strncmp(&s1[i], s2, len) == 0)
   j++;
  i++;
 }

 return j;
}
