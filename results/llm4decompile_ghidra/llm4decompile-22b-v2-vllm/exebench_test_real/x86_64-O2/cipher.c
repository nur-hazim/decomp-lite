int encrypt(char *str, int key1, int key2)
{
 int i, j, k, l;
 char temp;

 l = strlen(str+1);
 l += 2;
 if (l > 1024)
 {
  str[1024 +1] = 0;
  l = 1024 +1;
 }

 if (key1 < 0)
  i = 1;
 else
  i = 0;

 for (j = 0; j < l; j++)
 {
  if (str[j] >= 'A' && str[j] <= 'Z')
  {
   k = str[j] - 'A';
   k = (k + (key1 % 26)) % 26;
   if (i)
    str[j] = k + 'A';
   else
    str[j] = k + 'a';
  }
  else if (str[j] >= 'a' && str[j] <= 'z')
  {
   k = str[j] - 'a';
   k = (k + (key1 % 26)) % 26;
   if (i)
    str[j] = k + 'a';
   else
    str[j] = k + 'A';
  }
  else if (str[j] >= '0' && str[j] <= '9')
  {
   k = str[j] - '0';
   k = (k + (key2 % 10)) % 10;
   str[j] = k + '0';
  }
 }

 for (j = 0; j < l-3; j += 4)
 {
  temp = str[j];
  str[j] = str[j+3];
  str[j+3] = temp;

  temp = str[j+1];
  str[j+1] = str[j+2];
  str[j+2] = temp;
 }

 if (l % 4 == 2)
 {
  temp = str[j];
  str[j] = str[j+1];
  str[j+1] = temp;
 }
 else if (l % 4 == 3)
 {
  temp = str[j];
  str[j] = str[j+2];
  str[j+2] = temp;
 }

 return l;
}
