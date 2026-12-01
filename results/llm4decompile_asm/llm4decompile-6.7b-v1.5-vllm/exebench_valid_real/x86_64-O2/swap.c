void sub_1160(float *a, float *b)
{
 float tmp;

 if (*a > *b)
 {
  tmp = *a;
  *a = *b;
  *b = tmp;
 }
}
