void func0(struct s_smc *smc)
{
	smc->mib.fddiSMTCF_State = SMTCF_IDLE ;
	smc->mib.fddiSMTCF_Timer = 0 ;
	smc->mib.fddiSMTCF_Failure_Cnt = 0 ;
	smc->mib.fddiSMTCF_Last_Failure_Time = (u_long) -1 ;
	smc->y[PA].sa_max_no_pdu_time = (u_long) -1 ;
	smc->y[PB].sa_max_no_pdu_time = (u_long) -1 ;
}
