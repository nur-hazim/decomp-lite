int32
FUN_001010f9(float *ptr,int32 len,float v)
{
 int32 i;
 for(i=0;i<len;i++)
  if(ptr[i]>v)
   ptr[i]=v;
 return 0;
}
