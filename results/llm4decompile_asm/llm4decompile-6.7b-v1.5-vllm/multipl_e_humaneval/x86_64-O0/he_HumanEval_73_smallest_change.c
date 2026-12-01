size_t sub_10f9(size_t *argl, size_t len0)
{
 size_t i, j, ret = 0;
 size_t len = len0;

 for(i = 0; i < len / 2; i++) {
  if(argl[i] != argl[len - i - 1])
   ret++;
 }
 return ret;
}
