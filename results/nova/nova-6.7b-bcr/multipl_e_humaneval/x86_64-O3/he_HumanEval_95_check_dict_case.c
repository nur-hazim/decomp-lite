static int func0(struct s_smc *smc, struct s_phy *phy,
			    struct fddi_mib_p	*mib,
			    struct fddi_mib_p_rf	*rf,
			    struct fddi_mib_p_stats *stats,
			    struct fddi_mib_p_internal *internal,
			    struct fddi_mib_p_optical *optical,
			    struct fddi_mib_p_voltage *voltage,
			    struct fddi_mib_p_temperature *temperature,
			    struct fddi_mib_p_tx_power *tx_power,
			    struct fddi_mib_p_rx_power *rx_power,
			    struct fddi_mib_p_led *led,
			    struct fddi_mib_p_vpd *vpd,
			    struct fddi_mib_p_vlan *vlan)
{
	u_char	*p ;
	int	i ;
	int	error ;

	
	error = 0 ;
	for (i=0 ; i<sizeof(struct fddi_mib_p) ; i++) {
		p = (u_char *)((char *)mib + i) ;
		if (*p && *p!='' && *p!= '\0') {
			error = 1 ;
			break ;
		}
	}
	if (error)
		return 0 ;

	
	error = 0 ;
	for (i=0 ; i<sizeof(struct fddi_mib_p_rf) ; i++) {
		p = (u_char *)((char *)rf + i) ;
		if (*p && *p!='' && *p!= '\0') {
			error = 1 ;
			break ;
		}
	}
	if (error)
		return 0 ;

	
	error = 0 ;
	for (i=0 ; i<sizeof(struct fddi_mib_p_stats) ; i++) {
		p = (u_char *)((char *)stats + i) ;
		if (*p && *p!='' && *p!= '\0') {
			error = 1 ;
			break ;
		}
	}
	if (error)
		return 0 ;

	return 0 ;
}
