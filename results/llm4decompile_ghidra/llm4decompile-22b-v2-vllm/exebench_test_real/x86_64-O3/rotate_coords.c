void FUN_00101100(uint32_t *ptr_00101104, uint32_t *ptr_00101108, uint32_t size)
{
 uint32_t loc_00101100;
 loc_00101100 = *ptr_00101104;
 *ptr_00101104 = size - 1 - *ptr_00101108;
 *ptr_00101108 = loc_00101100;
}
