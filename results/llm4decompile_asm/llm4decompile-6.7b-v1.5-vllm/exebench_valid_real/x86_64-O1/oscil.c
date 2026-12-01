int sub_112e(float x, float *y, short *table)
{
 int i = *y;
 *y += x;
 if (*y >= 1.0f)
  *y -= 1.0f;
 return table[i];
}
