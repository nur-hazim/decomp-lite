 void
range_count(double min, double max, double step, int *count)
{
  double i;

  if (min < max)
    {
      for (i = 0; i < min; i += step)
        ;
      for (; i < max; i += step)
        (*count)++;
    }
  else if (min > max)
    {
      for (i = 0; i > min; i -= step)
        ;
      for (; i > max; i -= step)
        (*count)++;
    }
}
