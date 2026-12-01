void
FUN_0010116e (int * p, int * q, int * r)
{
  int s;
  s = p[0] - q[0];
  r[0] = s & 0x7fffffff;
  s = s >> 31;
  s += p[1] - q[1];
  r[1] = s & 0x7fffffff;
}
