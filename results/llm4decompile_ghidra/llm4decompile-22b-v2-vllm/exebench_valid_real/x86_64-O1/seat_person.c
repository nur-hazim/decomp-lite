int FUN_001010f9(int *lotto)
{
 int i, j;
 for(i=0; i<16; i++)
 {
  for(j=0; j<6; j++)
  {
   if(lotto[j+i*6] == 0)
   {
    lotto[j+i*6] = 1;
    return 1;
   }
  }
 }
 return 0;
}
