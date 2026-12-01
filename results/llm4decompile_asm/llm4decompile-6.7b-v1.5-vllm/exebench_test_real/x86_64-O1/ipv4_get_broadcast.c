int sub_10f9(size_t a, size_t b, size_t *c)
{
 size_t r = a & b;
 *c = (a | b) ^ ~r;
 return r != 0;
}
