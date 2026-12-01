void camel_back(char *str, int i, int *capitalize)
{
 if (str[i] >= 'a' && str[i] <= 'z')
 {
  if (*capitalize == 1)
  {
   str[i] -= 32;
   *capitalize = 0;
  }
 }
 else if (str[i] >= '0' && str[i] <= '9')
 {
  *capitalize = 0;
 }
 else if (str[i] >= 'A' && str[i] <= 'Z')
 {

 }
 else
 {
  *capitalize = 1;
 }
}
