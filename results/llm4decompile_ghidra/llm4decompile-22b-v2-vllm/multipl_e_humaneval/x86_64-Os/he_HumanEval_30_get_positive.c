long *FUN_00101119(long *lptr,long num)
{
  long i,j,k,*newptr;

  for(i=0,j=0;i!=num;i++)
    if(lptr[i] > 0)
      j++;
  if(j > 0)
    newptr = (long *) malloc(j * sizeof(long));
  else
    newptr = NULL;
  if(newptr == NULL)
    return NULL;
  for(i=0,j=0;i!=num;i++)
    if(lptr[i] > 0)
      {
 newptr[j] = lptr[i];
 j++;
      }
  return newptr;
}
