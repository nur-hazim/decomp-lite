size_t
poly_hash (const void *key, size_t n, size_t hash_size)
{
  size_t i;
  size_t hash = 0;
  for (i = 0; i != n; i++)
    {
      double d = ((double *) key)[i];
      hash += (size_t) ceil (d) * (size_t) ceil (d);
    }
  return hash;
}
