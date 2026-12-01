int
FUN_001010f9(PVOID RtlpBits, PVOID Bits)
{
    *RtlpBits = *(ULONGLONG*)Bits ^ 0x8000000000000000ull;
    *(RtlpBits+1) = *(ULONGLONG*)(Bits+1);
    return 1;
}
