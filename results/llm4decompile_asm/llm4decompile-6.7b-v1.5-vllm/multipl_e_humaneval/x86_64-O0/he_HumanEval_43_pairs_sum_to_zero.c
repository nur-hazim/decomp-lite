int sub_10f9(struct s_10f4 arg1)
{
 for (size_t i = 0; i < arg1.length; i++)
 {
  for (size_t j = i + 1; j < arg1.length; j++)
  {
   if (arg1.arr[i] + arg1.arr[j] == 0)
   {
    return 1;
   }
  }
 }
 return 0;
}
