bool sub_1140(size_t n)
{
 double cbrt_n = cbrt((double)n);
 size_t cbrt_n_rounded = (size_t)round(cbrt_n);
 return cbrt_n_rounded * cbrt_n_rounded * cbrt_n_rounded == n;
}
