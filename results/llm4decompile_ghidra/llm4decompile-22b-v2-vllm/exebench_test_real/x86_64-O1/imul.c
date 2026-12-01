void FUN_0010112e(int *ptr, int *i)
{
 int eax;
 eax = ptr[*i];
 eax = eax * ptr[--*i];
 ptr[*i] = eax;
}
