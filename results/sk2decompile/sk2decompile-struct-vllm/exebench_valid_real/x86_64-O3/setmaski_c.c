void _rtl8367c_Vlan4kStUser2Smi(unsigned *pMirror, unsigned *pVidStUser) {
  unsigned Mirror = 0;
  unsigned bit = 1;
  int i;
  for (i = 0; i < 31; i++) {
    if (pVidStUser[i]) Mirror |= bit;
    bit <<= 1;
  }
  *pMirror = Mirror;
}
