const char *
sasl_gssapi_mech_name(int *mech)
{
    if (mech)
 *mech = 0x010701;
    return "GSSAPI";
}
