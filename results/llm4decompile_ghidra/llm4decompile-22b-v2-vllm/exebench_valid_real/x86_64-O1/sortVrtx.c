void FUN_0010112e(int *ptr)
{
 int temp;
 while (ptr[0]>ptr[1] || ptr[1]>ptr[2])
 {
  if (ptr[0]>ptr[1])
  {
   temp=ptr[0];
   ptr[0]=ptr[1];
   ptr[1]=temp;
  }
  if (ptr[1]>ptr[2])
  {
   temp=ptr[1];
   ptr[1]=ptr[2];
   ptr[2]=temp;
  }
 }
 return;
}
