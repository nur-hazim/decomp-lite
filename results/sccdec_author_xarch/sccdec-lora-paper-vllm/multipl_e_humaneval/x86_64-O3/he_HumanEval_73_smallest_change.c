ullong
Human(ullong *a, ullong n)
{
 ullong i, j, k;

 k = 0;
 for(i = 0, j = n-1; i < j; i++, j--)
  if(a[i] != a[j])
   k++;
 return k;
}
