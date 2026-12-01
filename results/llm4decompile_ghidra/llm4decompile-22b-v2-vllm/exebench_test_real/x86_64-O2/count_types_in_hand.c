void FUN_00101160(int *array, int *count)
{
 int i,j;
 *count = 0;
 for(i=0;i<5;i++)
 {
  for(j=0;j<i;j++)
  {
   if(array[i] == array[j])
    break;
  }
  if(j == i)
   *count = *count + 1;
 }
}
