u32 sub_116e(MidSong *song, u32 arg)
{
 song->status &= ~(0x0008 | 0x0004 | 0x0002);
 song->status |= (arg & 0x000E);
 return song->status;
}
