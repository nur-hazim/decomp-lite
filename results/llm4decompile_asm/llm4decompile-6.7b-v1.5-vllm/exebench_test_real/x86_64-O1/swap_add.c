int sub_10f9(int *a, int *b)
{
 int c;
 c = *a;
 *a = *b;
 *b = c;
 return *a + *b;
}
