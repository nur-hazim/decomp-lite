 long int
Human(long int x, long int y)
{
  return (((y) < 0 ? -(y) : (y)) % 10) * ((x) < 0 ? -(x) : (x)) % 10;
}
