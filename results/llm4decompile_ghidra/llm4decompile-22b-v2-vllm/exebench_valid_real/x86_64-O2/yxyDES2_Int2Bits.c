void
FUN_00101100(uint32_t ui32Input, uint8_t *pui8DataOut)
{
    uint_fast8_t ui8Counter;




    for(ui8Counter = 0; ui8Counter < 4; ui8Counter++)
    {
        pui8DataOut[ui8Counter] =
                    (uint8_t)((ui32Input << ui8Counter) & 0x00000008) >> 3;
    }
}
