void sub_112c(unsigned long int num, char *str)
{
 unsigned long int tmp;

 tmp = num;
 str++;
 *str = '\0';
 do {
  *--str = tmp % 10 + '0';
  tmp /= 10;
 } while (tmp);
}
