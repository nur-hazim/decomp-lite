static int func0(const char *name)
{
    size_t len;

    if (name == NULL)
        return 0;

    len = ossl_prov_symmetric_cipher_name_len(name, len);
    if (len == 0)
        return 0;

    if ((name[len - 1] >= 'a' && name[len - 1] <= 'z')
        || (name[len - 1] >= 'A' && name[len - 1] <= 'Z'))
        return 1;
    if (len > 1 && name[len - 2] =='')
        return 1;
    return 0;
}
