void
FUN_001010f9(PVOID *out, PVOID *in)
{
    PULONG in_ptr = (PULONG)in;
    PULONG out_ptr = (PULONG)out;
    ULONG i;
    ULONG *ptr;

    ptr = (PULONG)&DAT_00102000;

    for (i = 0; i < 3; i++)
    {
        *out_ptr = *in_ptr ^ *ptr;
        out_ptr++;
        in_ptr++;
    }

    *out_ptr = *in_ptr;
}
