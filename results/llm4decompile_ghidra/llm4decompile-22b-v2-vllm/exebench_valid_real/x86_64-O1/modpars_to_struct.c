int FUN_0010112e(int *a, int *b, int *c, int *d, int *e)
{
 if(*b==1){
  *a = *d;
  return 1;
 }
 if(*b>*c){
  *a = *d;
  *c = *b;
  e[*c-2] = *d;
  return 1;
 }
 if(*b>1){
  *a = e[*b-2];
 }
 return 0;
}
