int sub_10f9(char *s)
{
 int state;

 state = 0;
 while (s && *s)
 {
  if (state == 0)
  {
   if (*s == '[')
    state = 1;
  }
  else if (state == 1)
  {
   if (*s == '[')
    state = 2;
   else
    state = 0;
  }
  else if (state == 2)
  {
   if (*s == ']')
    state = 3;
   else
    state = 0;
  }
  else if (state == 3)
  {
   if (*s == ']')
    return (1);
   else
    state = 0;
  }
  s++;
 }
 return (0);
}
