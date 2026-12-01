void
ooaofooa_C_C_R_formal_parameter_in_scope( ooaofooa_C_C * left, ooaofooa_C_C * right, double _formal_parameter_in_scope )
{

  if ( right->PP_Idx_DP_Idx < 16 )
    {
      left->PP_formal_parameter_in_scope[right->PP_Idx_DP_Idx] = (double)0;
      left->PP_formal_parameter_in_scope[right->PP_Idx_DP_Idx] = _formal_parameter_in_scope;
      right->PP_Idx_DP_Idx++;
    }
}
