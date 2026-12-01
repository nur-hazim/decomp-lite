void
FUN_0010112e (uint64_t * FUN_00101136, int FUN_0010113e, int FUN_00101146)
{
  if (FUN_00101146)
    {
      *FUN_00101136 |= (uint64_t) 1 << FUN_0010113e;
    }
  else
    {
      *FUN_00101136 &= ~((uint64_t) 1 << FUN_0010113e);
    }
}
