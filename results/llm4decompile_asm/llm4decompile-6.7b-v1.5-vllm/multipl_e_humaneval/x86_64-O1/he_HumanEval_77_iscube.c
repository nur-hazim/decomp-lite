bool sub_1139(size_t n)
{
 double cbrt_n = cbrt((double)n);
 size_t cbrt_n_int = (size_t)round(cbrt_n);
 return cbrt_n_int * cbrt_n_int * cbrt_n_int == n;
}
