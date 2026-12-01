unsigned char
FUN_001010f9(unsigned char *ptr,size_t size,unsigned long chksum)
{
 size_t i;
 unsigned long sum;

 for(i=0;i<(size>>1);i++) {
  if(ptr[i]!=ptr[size-i-1])
   return 0;
 }

 for(i=0,sum=0;i<size;i++)
  sum+=ptr[i];

 if(sum>chksum)
  return 0;

 return 1;
}
