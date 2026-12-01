int
ooaofooa_C_C_R8001_Unlink( ooaofooa_C_C * left, ooaofooa_C_C * right )
{

  left->Component_ID = 0x01 | (right->Component_ID & 0xFE);
  left->Package_ID = right->Package_ID;
  return 1;
}
