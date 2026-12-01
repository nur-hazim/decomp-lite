void FUN_00101160(uint32_t *ptr_00101164, uint32_t *ptr_00101168)
{
 int32_t loc0;
 if (*ptr_00101164 <= *ptr_00101168) {
  return;
 }
 loc0 = *ptr_00101164;
 *ptr_00101164 = *ptr_00101168;
 *ptr_00101168 = loc0;
}
