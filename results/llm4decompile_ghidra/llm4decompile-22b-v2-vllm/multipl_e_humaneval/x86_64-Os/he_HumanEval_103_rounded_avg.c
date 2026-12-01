mybbfloat FUN_00101139(mybbfloat *f, int64_t min, int64_t max)
{
 int64_t avg;
 char *mantissa;
 char temp[128];
 int itt, i;
 int64_t num;

 if (min > max)
 {
  f->type = 2;
  f->value.i = -1;
  return *f;
 }

 avg = (min+max)/2;
 if ((min+max) % 2)
 {
  if (avg % 2)
  {
   avg++;
  }
 }

 itt = 0;
 num = avg;
 while (num > 0)
 {
  temp[itt] = (num%2)+'0';
  num /= 2;
  itt++;
 }

 mantissa = malloc(itt+3);
 mantissa[0] = '0';
 mantissa[1] = 'b';
 for (i = 0; i < itt; i++)
 {
  mantissa[i+2] = temp[itt-i];
 }

 f->type = 4;
 f->value.str = mantissa;
 mantissa[itt+2] = 0;

 return *f;
}
