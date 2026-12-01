float FUN_00101100(float *pointer)
{
 float max_diff=0;
 float *pointer2;
 float diff;

 pointer2=pointer+1;
 if (*pointer==0) return 0;
 while (*pointer2!=0)
 {
  diff=*pointer-*pointer2;
  if (diff<0) diff=-diff;
  if (diff>max_diff) max_diff=diff;
  pointer++;
  pointer2++;
 }
 return max_diff;
}
