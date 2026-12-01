 float
get_float(float *f, float *table, int size, int tabsize)
{
  float val;
  int i;

  i = (int) *f;
  if (*f > tabsize)
    {
      while (*f > tabsize)
 *f -= tabsize;
      while (*f < 0)
 *f += tabsize;
    }
  val = table[i];
  *f += i;
  return val;
}
