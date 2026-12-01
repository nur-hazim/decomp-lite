int32
FUN_001010f9(float *ptr,int32 size,float value)
{
 int32 i;
 for(i=0;i<size;i++)
 {
  if(ptr[i]>value)
  {
   ptr[i]=value;
  }
 }
 return 0;
}
