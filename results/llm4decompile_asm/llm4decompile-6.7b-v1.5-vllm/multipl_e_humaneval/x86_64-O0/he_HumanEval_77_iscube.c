bool sub_1139(size_t n)
{
 size_t i = (size_t)round(cbrt((double)n));
 return n == i * i * i;
}
