void sub_1160(word16 *p_ptr, word16 *p_count)
{
 word16 i;

 *p_count = 1;
 for (i = 1; i < 6; i++) {
  if (p_ptr[i] != p_ptr[1]) {
   *p_count = 2;
   break;
  }
 }
 for (i = 2; i < 6; i++) {
  if (p_ptr[i] != p_ptr[1] && p_ptr[i] != p_ptr[3]) {
   *p_count = 3;
   break;
  }
 }
 for (i = 3; i < 6; i++) {
  if (p_ptr[i] != p_ptr[1] && p_ptr[i] != p_ptr[3] && p_ptr[i] != p_ptr[4]) {
   *p_count = 4;
   break;
  }
 }
}
