void _rtl8367c_setDualPhyTxPolarity(unsigned int *pMmd, unsigned int polarity) {
  unsigned int regData;
  regData = *pMmd;
  regData &= ~0x0e;
  regData |= (polarity & 0x0e);
  *pMmd = regData;
}
