int FUN_0010116e(int *array,int length,int index)
{
 int i,j,k;
 for(i=1;i<length;i*=2)
 {
  if(index%(2*i)==0)
  {
   array[index+2*i-1]+=array[index+i-1];
  }
 }
 if(index==0)
 {
  array[length-1]=0;
 }
 for(j=1<<(i-1);j>0;j/=2)
 {
  if(index%(2*j)==0)
  {
   k=array[index+j-1];
   array[index+j-1]=array[index+2*j-1];
   array[index+2*j-1]=array[index+j-1]+k;
  }
 }
 return array[index];
}
