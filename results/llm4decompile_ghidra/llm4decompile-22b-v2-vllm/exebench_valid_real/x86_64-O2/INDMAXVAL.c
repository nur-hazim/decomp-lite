int
FUN_00101160(float *array,int start,int end)
{
 int i;
 int min;
 min = start;
 for(i=start+1;i<=end;i++)
 {
  if(array[min] > array[i])
  {
   min = i;
  }
 }
 return min;
}
