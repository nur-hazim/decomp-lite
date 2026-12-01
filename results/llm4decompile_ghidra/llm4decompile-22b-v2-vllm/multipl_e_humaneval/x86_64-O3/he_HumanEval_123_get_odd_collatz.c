struct collatz_list get_collatz_list(long n)
{
 struct collatz_list list;
 list.list = malloc(sizeof(long) * 16);
 list.size = 0;
 list.allocated = 16;

 while (n != 1)
 {
  if (n % 2 == 0)
  {
   n /= 2;
  }
  else
  {
   if (list.size == list.allocated)
   {
    list.allocated *= 2;
    list.list = realloc(list.list, sizeof(long) * list.allocated);
   }

   list.list[list.size] = n;
   list.size++;

   n *= 3;
   n++;
  }
 }

 if (list.size == list.allocated)
 {
  list.allocated++;
  list.list = realloc(list.list, sizeof(long) * list.allocated);
 }

 list.list[list.size] = n;
 list.size++;


 for (int i = 1; i < list.size; i++)
 {
  long key = list.list[i];
  int j = i - 1;

  while((j >= 0) && (list.list[j] > key))
  {
   list.list[j + 1] = list.list[j];
   j = j - 1;
  }

  list.list[j + 1] = key;
 }

 return list;
}
