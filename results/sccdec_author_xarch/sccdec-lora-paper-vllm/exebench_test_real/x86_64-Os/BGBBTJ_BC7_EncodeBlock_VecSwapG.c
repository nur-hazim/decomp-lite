 void sub_10f9(int *a1, int *a2)
{
 int v1 = *(a1 + 1);
 int v2 = *(a2 + 1);
 *(a1 + 1) = v2;
 *(a2 + 1) = v1;
 return;
}
