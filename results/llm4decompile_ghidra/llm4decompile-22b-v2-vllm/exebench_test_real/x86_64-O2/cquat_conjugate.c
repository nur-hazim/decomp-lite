void
FUN_00101100 (int32 * io_ptr, int32 * io_ptr2)
{
  int32 temp;
  temp = io_ptr2[0];
  io_ptr[0] = temp ^ 0x80000000;
  temp = io_ptr2[1];
  io_ptr[1] = temp ^ 0x80000000;
  temp = io_ptr2[2];
  io_ptr[2] = temp ^ 0x80000000;
  temp = io_ptr2[3];
  io_ptr[3] = temp;
}
