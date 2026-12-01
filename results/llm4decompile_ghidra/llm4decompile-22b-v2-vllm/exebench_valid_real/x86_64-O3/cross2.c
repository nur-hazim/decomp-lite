void FUN_00101100(uint32_t *ptr_00101104, uint32_t *ptr_00101108)
{
 *ptr_00101108 = (*ptr_00101104 ^ *((volatile uint32_t *) 0x102000));
 ptr_00101108[1] = ptr_00101104[1];
}
