void
s390_reg_to_gpr(UChar *reg)
{
   if (reg[1] >= 0x2c && reg[1] <= 0x63) {
      reg[1] += 0x40;
   } else if (reg[1] >= 0x6c && reg[1] <= 0x7f) {
      reg[1] += 0x80;
   }
   if (reg[2] >= 0x2c && reg[2] <= 0x63) {
      reg[2] += 0x40;
   } else if (reg[2] >= 0x6c && reg[2] <= 0x7f) {
      reg[2] += 0x80;
   }
}
