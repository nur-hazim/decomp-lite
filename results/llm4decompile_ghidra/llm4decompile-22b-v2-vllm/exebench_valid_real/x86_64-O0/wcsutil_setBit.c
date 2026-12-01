void
FUN_001010f9(uint32_t ui32BitCount, uint32_t *pui32Src, uint32_t ui32Mask,
            uint32_t *pui32Dest)
{
    uint32_t *pui32End;




    ;
    ;
    ;
    ;
    ;




    pui32End = pui32Src + ui32BitCount;




    while(pui32Src < pui32End)
    {



        if(*pui32Src != 0)
        {



            *pui32Dest |= ui32Mask;
        }




        pui32Src++;




        pui32Dest++;
    }
}
