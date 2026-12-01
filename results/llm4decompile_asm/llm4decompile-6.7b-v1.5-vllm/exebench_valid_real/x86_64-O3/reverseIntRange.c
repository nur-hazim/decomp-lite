void
ooaofooa_C_C_R800_Unlink( ooaofooa_C_C * left, ooaofooa_C_C * right, ooaofooa_C_C * rel )
{

  left->C_C_R800_follows = 0;
  right->C_C_R800_precedes = 0;
  rel->C_C_R800_precedes = left->C_C_R800_precedes - right->C_C_R800_precedes;
  left->C_C_R800_precedes -= right->C_C_R800_precedes;
  rel->C_C_R800_follows = left->C_C_R800_follows - right->C_C_R800_follows;
  left->C_C_R800_follows -= right->C_C_R800_follows;
}
