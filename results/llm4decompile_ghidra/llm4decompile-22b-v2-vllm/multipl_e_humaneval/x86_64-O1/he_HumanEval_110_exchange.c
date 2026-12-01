char *
FUN_001010f9 (size_t *FUN_00101104, size_t FUN_00101108, size_t * FUN_0010110c, size_t FUN_00101110)
{
  size_t FUN_00101114 = 0;
  size_t FUN_00101118;
  for (FUN_00101118 = 0; FUN_00101118 < FUN_00101108; FUN_00101118++)
    if (FUN_00101104[FUN_00101118] % 2)
      FUN_00101114++;
  size_t FUN_0010111c = 0;
  for (size_t FUN_00101120 = 0; FUN_00101120 < FUN_00101110; FUN_00101120++)
    if (!(FUN_0010110c[FUN_00101120] % 2))
      FUN_0010111c++;
  if (FUN_00101114 > FUN_0010111c)
    return ">";
  return ">=";
}
