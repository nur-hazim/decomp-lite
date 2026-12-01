void encrypt(char *str)
{
 int i = 0;
 char key[3] = {3,1,2};

 while(*str)
 {
  *str = *str + key[i];
  str++;
  i++;
  if(i == 3)
  {
   i = 0;
  }
 }
}
