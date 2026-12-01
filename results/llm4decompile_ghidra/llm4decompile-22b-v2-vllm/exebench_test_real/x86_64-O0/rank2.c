void
FUN_0010116e(uint32_t * ptr_0010117c, uint32_t * ptr_00101180)
{
    uint32_t loc_00101184;

    if (*ptr_0010117c <= *ptr_00101180) {
        return;
    }
    loc_00101184 = *ptr_0010117c;
    *ptr_0010117c = *ptr_00101180;
    *ptr_00101180 = loc_00101184;
}
