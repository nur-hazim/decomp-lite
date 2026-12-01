void dct32(float *data){






 __m256 in0, in1, in2, in3, in4, in5, in6, in7, in8, in9, in10, in11, in12, in13, in14, in15, in16, in17, in18, in19, in20, in21, in22, in23, in24, in25, in26, in27, in28, in29, in30, in31;
 __m256 tmp0, tmp1, tmp2, tmp3, tmp4, tmp5, tmp6, tmp7, tmp8, tmp9, tmp10, tmp11, tmp12, tmp13, tmp14, tmp15, tmp16, tmp17, tmp18, tmp19, tmp20, tmp21, tmp22, tmp23, tmp24, tmp25, tmp26, tmp27, tmp28, tmp29, tmp30, tmp31;
 __m256 tmp32, tmp33, tmp34, tmp35, tmp36, tmp37, tmp38, tmp39, tmp40, tmp41, tmp42, tmp43, tmp44, tmp45, tmp46, tmp47, tmp48, tmp49, tmp50, tmp51, tmp52, tmp53, tmp54, tmp55, tmp56, tmp57, tmp58, tmp59, tmp60, tmp61, tmp62, tmp63;
 __m256 tmp64, tmp65, tmp66, tmp67, tmp68, tmp69, tmp70, tmp71, tmp72, tmp73, tmp74, tmp75, tmp76, tmp77, tmp78, tmp79, tmp80, tmp81, tmp82, tmp83, tmp84, tmp85, tmp86, tmp87, tmp88, tmp89, tmp90, tmp91, tmp92, tmp93, tmp94, tmp95, tmp96, tmp97, tmp98, tmp99, tmp100, tmp101, tmp102, tmp103, tmp104, tmp105, tmp106, tmp107, tmp108, tmp109, tmp110, tmp111;
 __m256 tmp112, tmp113, tmp114, tmp115, tmp116, tmp117, tmp118, tmp119, tmp120, tmp121, tmp122, tmp123, tmp124, tmp125, tmp126, tmp127, tmp128, tmp129, tmp130, tmp131, tmp132, tmp133, tmp134, tmp135, tmp136, tmp137, tmp138, tmp139, tmp140, tmp141, tmp142, tmp143, tmp144, tmp145, tmp146, tmp147, tmp148, tmp149, tmp150, tmp151, tmp152, tmp153, tmp154, tmp155, tmp156, tmp157, tmp158, tmp159, tmp160, tmp161, tmp162, tmp163, tmp164, tmp165, tmp166, tmp167, tmp168, tmp169, tmp170, tmp171, tmp172, tmp173, tmp174, tmp175;
 __m256 tmp176, tmp177, tmp1 void dct32(__m256 *data){







 in0 = data[0];
 in1 = data[1];
 in2 = data[2];
 in3 = data[3];
 in4 = data[4];
 in5 = data[5];
 in6 = data[6];
 in7 = data[7];
 in8 = data[8];
 in9 = data[9];
 in10 = data[10];
 in11 = data[11];
 in12 = data[12];
 in13 = data[13];
 in14 = data[14];
 in15 = data[15];
 in16 = data[16];
 in17 = data[17];
 in18 = data[18];
 in19 = data[19];
 in20 = data[20];
 in21 = data[21];
 in22 = data[22];
 in23 = data[23];
 in24 = data[24];
 in25 = data[25];
 in26 = data[26];
 in27 = data[27];
 in28 = data[28];
 in29 = data[29];
 in30 = data[30];
 in31 = data[31];

 tmp0 = vpermilps_avx(in0, 160);
 tmp1 = vpermilps_avx(in1, 160);
 tmp2 = vpermilps_avx(in2, 160);
 tmp3 = vpermilps_avx(in3, 160);
 tmp4 = vpermilps_avx(in4, 160);
 tmp5 = vpermilps_avx(in5, 160);
 tmp6 = vpermilps_avx(in6, 160);
 tmp7 = vpermilps_avx(in7, 160);
 tmp8 = vpermilps_avx(in8, 160);
 tmp9 = vpermilps_avx(in9, 160);
 tmp10 = vpermilps_avx(in10, 160);
 tmp11 = vpermilps_avx(in11, 160);
 tmp12 = vpermilps_avx(in12, 160);
 tmp13 = vpermilps_avx(in13, 160);
 tmp14 = vpermilps_avx(in14, 160);
 tmp15 = vpermilps_avx(in15, 160);
 tmp16 = vpermilps_avx(in16, 160);
 tmp17 = vpermilps_avx(in17, 160);
 tmp18 = vpermilps_avx(in18, 160);
 tmp19 = vpermilps_avx(in19, 160);
 tmp20 = vpermilps_avx(in20, 160);
 tmp21 = vpermilps_avx(in21, 160);
 tmp22 = vpermilps_avx(in22, 160);
 tmp23 = vpermilps_avx(in23, 160);
 tmp24 = vpermilps_avx(in24, 160);
 tmp25 = vpermilps_avx(in25, 160);
 tmp26 = vpermilps_avx(in26, 160);
 tmp27 = vpermilps_avx(in27, 160);
 tmp28 = vpermilps_avx(in28, 160);
 tmp29 = vpermilps_avx(in29, 160);
 tmp30 = vpermilps_avx(in30, 160);
 tmp31 = vpermilps_avx(in31, 160);

 tmp64 = vpermilps_avx(in0, 245);
 tmp65 = vpermilps_avx(in1, 245);
 tmp66 = vpermilps_avx(in2, 245);
 tmp67 = vpermilps_avx(in3, 245);
 tmp68 = vpermilps_avx(in4, 245);
 tmp69 = vpermilps_avx(in5, 245); void dct32(__m256 *data){







 in0 = data[0];
 in1 = data[1];
 in2 = data[2];
 in3 = data[3];
 in4 = data[4];
 in5 = data[5];
 in6 = data[6];
 in7 = data[7];
 in8 = data[8];
 in9 = data[9];
 in10 = data[10];
 in11 = data[11];
 in12 = data[12];
 in13 = data[13];
 in14 = data[14];
 in15 = data[15];
 in16 = data[16];
 in17 = data[17];
 in18 = data[18];
 in19 = data[19];
 in20 = data[20];
 in21 = data[21];
 in22 = data[22];
 in23 = data[23];
 in24 = data[24];
 in25 = data[25];
 in26 = data[26];
 in27 = data[27];
 in28 = data[28];
 in29 = data[29];
 in30 = data[30];
 in31 = data[31];

 tmp0 = vpermilps_avx(in0, 160);
 tmp1 = vpermilps_avx(in1, 160);
 tmp2 = vpermilps_avx(in2, 160);
 tmp3 = vpermilps_avx(in3, 160);
 tmp4 = vpermilps_avx(in4, 160);
 tmp5 = vpermilps_avx(in5, 160);
 tmp6 = vpermilps
