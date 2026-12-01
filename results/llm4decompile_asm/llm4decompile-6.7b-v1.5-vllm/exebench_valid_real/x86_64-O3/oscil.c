short sub_1160(float x, float *y, short *table)
{
 int i = *y;
 *y += x;
 if (*y >= 1000)
  *y -= 1000;
 return table[i];
}
