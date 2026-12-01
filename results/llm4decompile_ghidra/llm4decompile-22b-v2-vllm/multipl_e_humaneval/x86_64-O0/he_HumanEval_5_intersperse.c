struct Array
FUN_00101119(const double * vals,
             size_t len,
             double def)
{
  struct Array a;

  a.len = 0;
  a.data = NULL;

  if (len > 0) {
    a.len = 2 * len - 1;
    a.data = malloc(a.len * sizeof(double));

    if (a.data != NULL) {
      size_t i;

      for (i = 0; i < len; i++) {
        a.data[2 * i] = vals[i];

        if (i < len - 1) {
          a.data[2 * i + 1] = def;
        }
      }
    } else {
      a.len = 0;
    }
  }

  return a;
}
