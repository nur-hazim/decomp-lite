void sub_10f9(int32 a0, int32 a1, int32 a2)
{
 int32 v1 = a1 - a0;

 if (v1 == 8) {
  *(char *)a2 = 't';
 } else {
  *(char *)a2 = 'f';
 }
}
