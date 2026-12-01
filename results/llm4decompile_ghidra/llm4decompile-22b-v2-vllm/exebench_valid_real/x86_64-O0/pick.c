void
FUN_0010116e(uint8_t * pntr, uint16_t * pntr2)
{
    (*pntr2)++;
    if ((*pntr2) >= 0x300) {
 (*pntr)++;
 (*pntr2) = 0;
    }
    if ((*pntr) >= 0xB4) {
 (*pntr) = 0;
    }
}
