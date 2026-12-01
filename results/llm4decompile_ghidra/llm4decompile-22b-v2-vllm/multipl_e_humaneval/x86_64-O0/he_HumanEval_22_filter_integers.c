struct Array
get_array_from_struct_array(struct Particle *p, long n)
{
  long i, j;
  struct Array a;

  a.length = 0;
  for (i = 0; i < n; i++)
    if (p[i].type == 2)
      a.length++;

  a.data = NULL;
  if (a.length > 0)
    a.data = (double *) malloc(a.length * sizeof(double));

  j = 0;
  for (i = 0; i < n; i++)
    if (p[i].type == 2)
      a.data[j++] = p[i].mass;

  return a;
}
