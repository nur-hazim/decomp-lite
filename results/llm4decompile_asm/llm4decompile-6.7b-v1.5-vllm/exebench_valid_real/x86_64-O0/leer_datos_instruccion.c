void sub_10f9(unsigned char reg, unsigned char val, unsigned int *reg_val, unsigned int *reg_val_2, unsigned int *reg_val_3)
{
 *reg_val_3 = 0;
 if (reg & 0x04)
 {
  *reg_val_3 = 1;
  *reg_val = (reg & 0x18) >> 3;
  *reg_val_2 = (reg & 0x03) << 8;
 }
}
