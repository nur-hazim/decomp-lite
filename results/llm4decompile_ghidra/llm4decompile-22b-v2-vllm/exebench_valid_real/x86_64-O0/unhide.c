void encrypt(char *str)
{
 int i = 0;
 int j = 0;
 int k = 0;
 int key[3] = {3, 1, 2};

 while(str[i] != '\0')
 {
  str[i] = str[i] + key[j];
  i++;
  j++;
  if(j == 3)
  {
   j = 0;
  }
 }
}
