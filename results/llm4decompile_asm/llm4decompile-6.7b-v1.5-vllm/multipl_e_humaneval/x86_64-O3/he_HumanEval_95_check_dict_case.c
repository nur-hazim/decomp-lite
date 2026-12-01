int
is_all_lower(struct cvec *v)
{
 size_t i, j;
 int rv = 1;

 for (i = 0; i < v.nr; i++) {
  for (j = 0; v.v[i].v[j]; j++) {
   if (v.v[i].v[j] >= 'A' && v.v[i].v[j] <= 'Z') {
    rv = 0;
    break;
   }
   if (v.v[i].v[j] >= 'a' && v.v[i].v[j] <= 'z') {
    rv = 0;
    break;
   }
  }
  if (!rv)
   break;
 }
 return rv;
}
