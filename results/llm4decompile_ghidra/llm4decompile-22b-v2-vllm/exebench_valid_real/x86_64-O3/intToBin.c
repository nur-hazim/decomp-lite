void
FUN_00101160(uint32_t ui32Input, uint32_t *pui32Output)
{
    pui32Output[0] = ((ui32Input & 0x00000080) >> 7);
    pui32Output[1] = ((ui32Input & 0x00000040) >> 6);
    pui32Output[2] = ((ui32Input & 0x00000020) >> 5);
    pui32Output[3] = ((ui32Input & 0x00000010) >> 4);
    pui32Output[4] = ((ui32Input & 0x00000008) >> 3);
    pui32Output[5] = ((ui32Input & 0x00000004) >> 2);
    pui32Output[6] = ((ui32Input & 0x00000002) >> 1);
    pui32Output[7] = ((ui32Input & 0x00000001) >> 0);
}
