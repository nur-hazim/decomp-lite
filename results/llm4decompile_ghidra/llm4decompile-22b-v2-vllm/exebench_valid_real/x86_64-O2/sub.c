void encrypt(char *p, int key1, int key2, int len)
{
 int i;
 int temp;
 int upper = (key1 < 0) ? 1 : 0;

 for (i = 0; i < len; i++)
 {
  if (*(p + i) >= 'A' && *(p + i) <= 'Z')
  {
   temp = (*(p + i) - 'A' + key1 % 26) % 26;
   *(p + i) = (upper) ? temp + 'A' : temp + 'a';
  }
  else if (*(p + i) >= 'a' && *(p + i) <= 'z')
  {
   temp = (*(p + i) - 'a' + key1 % 26) % 26;
   *(p + i) = (upper) ? temp + 'a' : temp + 'A';
  }
  else if (*(p + i) >= '0' && *(p + i) <= '9')
  {
   temp = (*(p + i) - '0' + key2 % 10) % 10;
   *(p + i) = temp + '0';
  }
 }
}
