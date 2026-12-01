void FUN_00101160(int *head, int *tail, int val, int *next)
{
 if (*head == -1) {
  *head = val;
 } else {
  next[*tail] = val;
 }
 *tail = val;
 next[val] = -1;
}
