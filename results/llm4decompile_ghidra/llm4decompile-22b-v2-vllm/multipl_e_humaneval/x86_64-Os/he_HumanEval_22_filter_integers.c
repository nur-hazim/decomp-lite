double *FUN_00101119(struct FUN_00101119_struct *ptr,size_t size)
{
  size_t i,j,count = 0;
  double *array = NULL;

  for(i = 0; i != size; i++)
    if(ptr[i].flag == 2)
      count++;

  if(count)
    array = (double *)malloc(count * sizeof(double));

  for(i = 0, j = 0; i != size * sizeof(struct FUN_00101119_struct); i += sizeof(struct FUN_00101119_struct))
    if(ptr[i].flag == 2)
      array[j++] = ptr[i].value;

  return array;
}
