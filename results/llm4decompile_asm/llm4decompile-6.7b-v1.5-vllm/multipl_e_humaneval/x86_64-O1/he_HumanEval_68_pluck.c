struct range sub_1119(struct range * Ranges, size_t nRanges)
{
 size_t i;
 struct range r = { 0, 0 };
 bool found = false;

 for (i = 0; i < nRanges; i++) {
  if (Ranges[i].start % 2 == 0) {
   if (found) {
    r.end = Ranges[i].start;
    return r;
   }
   r.start = Ranges[i].start;
   found = true;
  } else if (Ranges[i].start < r.end) {
   r.end = Ranges[i].start;
   return r;
  }
 }
 return r;
}
