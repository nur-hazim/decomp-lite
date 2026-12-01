void rot13(char *str)
{
 int i, j;
 char *alpha = "abcdefghijklmnopqrstuvwxyz";
 char *num = "01234567890";

 for (i = 0; str[i] != '\0'; i++)
 {
  for (j = 0; alpha[j] != '\0'; j++)
  {
   if (str[i] == alpha[j])
   {
    str[i] = num[j];
    break;
   }
  }
 }
}
