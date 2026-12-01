 int
find_free_slot(struct sockaddr_in *addr, int *slots)
{
 int i;

 for (i = 0; i < 1024; i++) {
  if (slots[i] == 0) {
   slots[i] = 1;
   return i;
  }
 }
 return -1;
}
