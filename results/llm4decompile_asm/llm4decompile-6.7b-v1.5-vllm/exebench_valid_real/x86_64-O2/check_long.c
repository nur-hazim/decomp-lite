void
s390_reg_class(UChar r1, UChar r2, HChar *p)
{
   if (((r2 - r1) == 1) && (r1 == 1)) {
      *p = 't';
   } else {
      *p = 'f';
   }
}
