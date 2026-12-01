struct_1130 sub_1140(struct_1130 **array, int rows, long cols)
{
 int i, j, k;
 int x, y;
 long min;
 struct_1130 result;

 min = -1;
 for (i = 0; i < rows; i++)
  for (j = 0; j < rows; j++)
   if (array[i][j] == 1)
    for (k = 0; k < 4; k++)
    {
     x = i + "BDDA"[k];
     y = j + "BDDA"[k + 4];
     if (x >= 0 && x < rows && y >= 0 && y < rows)
     {
      if (min == -1 || array[x][y] < min)
       min = array[x][y];
     }
    }
 result.data = malloc(cols * sizeof(long));
 if (result.data != NULL)
 {
  for (i = 0; i < cols; i++)
   result.data[i] = (i & 1) ? min : 1;
 }
 return result;
}
