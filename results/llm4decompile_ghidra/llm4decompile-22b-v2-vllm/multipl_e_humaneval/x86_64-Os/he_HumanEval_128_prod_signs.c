mp_integer_t
mp_integer_reduce (mp_integer_t a, mp_integer_t b, mp_integer_t c)
{
  mp_result_t res;
  mp_word_t w, p;
  mp_size_t i;

  w = 0;
  p = 1;
  for (i = 0; i < c.size; i++)
    {
      w += (b.data[i] < 0) ? -b.data[i] : b.data[i];
      if (b.data[i] > 0)
 p = -p;
      else if (b.data[i] < 0)
 p = p;
      else
 p = 0;
    }

  res.size = 2;
  res.data[0] = 0;
  res.data[1] = p * w;
  return res;
}
