void initialize_pointers(void **ptr_a, void **ptr_b, int count) //fixed
{
  if (count > 0) {
    *ptr_a = (void *)DAT_00102000; //fixed
    *ptr_b = (void *)DAT_00102008; //fixed
  }
} //fixed
