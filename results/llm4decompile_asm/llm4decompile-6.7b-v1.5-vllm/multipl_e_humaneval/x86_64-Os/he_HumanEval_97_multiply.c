long sub_10f9(long x, long y)
{
 return ((((y) % 10) < 0) ? -((y) % 10) : (y) % 10) * ((((x) % 10) < 0) ? -((x) % 10) : (x) % 10);
}
