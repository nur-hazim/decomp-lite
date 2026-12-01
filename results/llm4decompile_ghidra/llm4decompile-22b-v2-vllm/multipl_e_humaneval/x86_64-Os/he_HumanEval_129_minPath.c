double * FUN_00101139(long ** in, int size, long nb)
{
 int i, j, k, l, m;
 int coord[2];
 double * out;
 int deltas[4][2] = { {-1, 0}, {1, 0}, {0, -1}, {0, 1} };


 coord[0] = -1;
 coord[1] = -1;
 for (i = 0; i < size; i++)
  for (j = 0; j < size; j++)
   if (in[i][j] == 1) {
    coord[0] = i;
    coord[1] = j;
    break;
   }


 double min = -1;
 for (k = 0; k < 4; k++) {
  i = coord[0] + deltas[k][0];
  j = coord[1] + deltas[k][1];
  if (i >= 0 && i < size && j >= 0 && j < size)
   if (min == -1 || min > in[i][j])
    min = in[i][j];
 }


 out = malloc(nb * sizeof(double));
 if (out == NULL)
  return NULL;
 for (l = 0; l < nb; l++)
  out[l] = (l % 2 == 0) ? 1 : min;

 return out;
}
