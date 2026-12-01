void
FUN_001010f9(PVOID RtlExtendMagic, PVOID VendorId)
{
    LARGE_INTEGER TempLi;
    *(PULONG64)(&TempLi) = *(PULONGLONG)VendorId;
    TempLi.QuadPart ^= 0x4000000000000000ui64;
    *(PULONGLONG)RtlExtendMagic = TempLi.QuadPart;

    *(PULONGLONG)((PCHAR)RtlExtendMagic + 8) = *(PULONGLONG)((PCHAR)VendorId + 8);
    *(PULONGLONG)((PCHAR)RtlExtendMagic + 16) = *(PULONGLONG)((PCHAR)VendorId + 16);
    *(PULONGLONG)((PCHAR)RtlExtendMagic + 24) = *(PULONGLONG)((PCHAR)VendorId + 24);
}
