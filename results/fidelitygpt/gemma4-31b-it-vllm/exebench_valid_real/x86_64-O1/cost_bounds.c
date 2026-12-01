void initialize_pointers(void **ptr_a, void **ptr_b, int count)
{
  if (count > 0) {
    *ptr_a = (void *)0x102000; //fixed
    *ptr_b = (void *)0x102008; //fixed
  }
} //fixed
