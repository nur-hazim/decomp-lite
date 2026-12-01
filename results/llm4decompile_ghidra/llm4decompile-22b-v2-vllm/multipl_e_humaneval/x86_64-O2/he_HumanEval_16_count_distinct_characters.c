size_t
count_unique_chars(const char *str)
{
  size_t n = 0;
  unsigned char seen[256];
  unsigned char c;

  if (str)
    {
      for (size_t i = 0; i < 256; i++)
        {
          seen[i] = 0;
        }

      while ((c = (unsigned char) *str++))
        {
          if (c >= 'A' && c <= 'Z')
            {
              c += 'a' - 'A';
            }

          if (!seen[c])
            {
              seen[c] = 1;
              n++;
            }
        }
    }

  return n;
}
