char *sub_10f9(char *code, char *ret)
{
 int i;
 unsigned int val;

 val = *code;
 for(i=0; i<6; i++) {
  if((val & 0xE0) == 0xC0) {
   if((code[1] & 0xC0) != 0x80)
    break;
   val = (val << 6) & 0x3F;
   val |= (code[1] & 0x3F);
   code += 2;
   break;
  }
  if((val & 0xF0) == 0xE0) {
   if((code[1] & 0xC0) != 0x80 || (code[2] & 0xC0) != 0x80)
    break;
   val = (val << 12) & 0xFC0;
   val |= (code[1] & 0x3F) << 6;
   val |= (code[2] & 0x3F);
   code += 3;
   break;
  }
  if((val & 0xF8) == 0xF0) {
   if((code[1] & 0xC0) != 0x80 || (code[2] & 0xC0) != 0x80 || (code[3] & 0xC0) != 0x80)
    break;
   val = (val << 18) & 0x3000000;
   val |= (code[1] & 0x3F) << 12;
   val |= (code[2] & 0x3F) << 6;
   val |= (code[3] & 0x3F);
   code += 4;
   break;
  }
  if((val & 0xFC) == 0xF8) {
   if((code[1] & 0xC0) != 0x80 || (code[2] & 0xC0) != 0x80 || (code[3] & 0xC0) != 0x80 || (code[4] & 0xC0) != 0x80)
    break;
   val = (val << 24) & 0x40000000;
   val |= (code[1] & 0x3F) << 18;
   val |= (code[2] & 0x3F) << 12;
   val |= (code[3] & 0x3F) << 6;
   val |= (code[4] & 0x3F);
   code += 5;
   break;
  }
  if((val & 0xFE) == 0xFC) {
   if((code[1] & 0xC0) != 0x80 || (code[2] & 0xC0) != 0x80 || (code[3] & 0xC0) != 0x80 || (code[4] & 0xC0) != 0x80 || (code[5] & 0xC0) != 0x80)
    break;
   val = (val << 30) & 0x3F000000;
   val |= (code[1] & 0x3F) << 24;
   val |= (code[2] & 0x3F) << 18;
   val |= (code[3] & 0x3F) << 12;
   val |= (code[4] & 0x3F) << 6;
   val |= (code[5] & 0x3F);
   code += 6;
   break;
  }
  break;
 }
 *ret = val;
 return code;
}
