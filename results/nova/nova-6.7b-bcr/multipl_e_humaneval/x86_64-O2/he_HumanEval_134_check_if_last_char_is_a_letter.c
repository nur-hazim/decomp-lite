static int func0(const char *name)
{
    size_t len;

    if (name == NULL)
        return 0;
    len = ossl_prov_digest_name_length(name);
    if (len == 0)
        return 0;
    if ((name[len - 1] < '0' || name[len - 1] > '9')
        && name[len - 1]!=''
        && name[len - 1]!= '(')
        return 0;
    if (len == 1)
        return 0;
    if (name[len - 2]!='')
        return 0;
    return 1;
}
