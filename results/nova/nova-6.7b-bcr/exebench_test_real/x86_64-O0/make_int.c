static int func0(void *p, const void *s)
{
   stb__wchar *q = (stb__wchar *)p;
   stb__wchar x = (stb__wchar) (size_t) s;
   *q = x;
   return (stb__wchar) (*q)!= x;
}
