void sub_1160(unsigned long int arg0, char *arg1)
{
 unsigned long int tmp;
 char *tmp___0;

 tmp = arg0;
 tmp___0 = arg1;
 while (tmp >= 10)
 {
  tmp /= 10;
  tmp___0++;
 }
 *tmp___0 = '\0';
 while (arg0 > 0)
 {
  tmp___0--;
  *tmp___0 = arg0 % 10 + '0';
  arg0 /= 10;
 }
 return;
}
