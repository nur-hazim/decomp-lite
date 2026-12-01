// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#include <string.h> 
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <iostream>

namespace decomplite_reference_multi_scal {
#include "multi_scal.c"
}
using namespace decomplite_reference_multi_scal;
char* output_file;
char* pre_accel_dump_file;  // optional dump file.
using json = nlohmann::json;
const char* __asan_default_options() {
  return "detect_leaks=0";
}

clock_t AcceleratorStart;
clock_t AcceleratorTotalNanos = 0;
void StartAcceleratorTimer() {
  AcceleratorStart = clock();
}

void StopAcceleratorTimer() {
  AcceleratorTotalNanos += (clock()) - AcceleratorStart;
}

void write_output(double* au_1, int* irow_1, int* jq_1, double* au_2, int* irow_2, int* jq_2, int m, int n, double* value, int* flag) {
  json output_json;
  std::vector<json> output_temp_9;
  for (unsigned int i10 = 0; i10 < 32; i10++) {
    double output_temp_11 = au_1[i10];

    output_temp_9.push_back(output_temp_11);
  }
  output_json["au_1"] = output_temp_9;
  std::vector<json> output_temp_12;
  for (unsigned int i13 = 0; i13 < 32; i13++) {
    int output_temp_14 = irow_1[i13];

    output_temp_12.push_back(output_temp_14);
  }
  output_json["irow_1"] = output_temp_12;
  std::vector<json> output_temp_15;
  for (unsigned int i16 = 0; i16 < 32; i16++) {
    int output_temp_17 = jq_1[i16];

    output_temp_15.push_back(output_temp_17);
  }
  output_json["jq_1"] = output_temp_15;
  std::vector<json> output_temp_18;
  for (unsigned int i19 = 0; i19 < 32; i19++) {
    double output_temp_20 = au_2[i19];

    output_temp_18.push_back(output_temp_20);
  }
  output_json["au_2"] = output_temp_18;
  std::vector<json> output_temp_21;
  for (unsigned int i22 = 0; i22 < 32; i22++) {
    int output_temp_23 = irow_2[i22];

    output_temp_21.push_back(output_temp_23);
  }
  output_json["irow_2"] = output_temp_21;
  std::vector<json> output_temp_24;
  for (unsigned int i25 = 0; i25 < 32; i25++) {
    int output_temp_26 = jq_2[i25];

    output_temp_24.push_back(output_temp_26);
  }
  output_json["jq_2"] = output_temp_24;
  std::vector<json> output_temp_27;
  for (unsigned int i28 = 0; i28 < 32; i28++) {
    double output_temp_29 = value[i28];

    output_temp_27.push_back(output_temp_29);
  }
  output_json["value"] = output_temp_27;
  std::vector<json> output_temp_30;
  for (unsigned int i31 = 0; i31 < 32; i31++) {
    int output_temp_32 = flag[i31];

    output_temp_30.push_back(output_temp_32);
  }
  output_json["flag"] = output_temp_30;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  std::vector<double> input_temp_1_vec;
  for (auto& elem : input_json["au_1"]) {
    double input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  double* au_1 = &input_temp_1_vec[0];
  std::vector<int> input_temp_2_vec;
  for (auto& elem : input_json["irow_1"]) {
    int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  int* irow_1 = &input_temp_2_vec[0];
  std::vector<int> input_temp_3_vec;
  for (auto& elem : input_json["jq_1"]) {
    int input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  int* jq_1 = &input_temp_3_vec[0];
  std::vector<double> input_temp_4_vec;
  for (auto& elem : input_json["au_2"]) {
    double input_temp_4_inner = elem;
    input_temp_4_vec.push_back(input_temp_4_inner);
  }
  double* au_2 = &input_temp_4_vec[0];
  std::vector<int> input_temp_5_vec;
  for (auto& elem : input_json["irow_2"]) {
    int input_temp_5_inner = elem;
    input_temp_5_vec.push_back(input_temp_5_inner);
  }
  int* irow_2 = &input_temp_5_vec[0];
  std::vector<int> input_temp_6_vec;
  for (auto& elem : input_json["jq_2"]) {
    int input_temp_6_inner = elem;
    input_temp_6_vec.push_back(input_temp_6_inner);
  }
  int* jq_2 = &input_temp_6_vec[0];
  int m = input_json["m"];
  int n = input_json["n"];
  std::vector<double> input_temp_7_vec;
  for (auto& elem : input_json["value"]) {
    double input_temp_7_inner = elem;
    input_temp_7_vec.push_back(input_temp_7_inner);
  }
  double* value = &input_temp_7_vec[0];
  std::vector<int> input_temp_8_vec;
  for (auto& elem : input_json["flag"]) {
    int input_temp_8_inner = elem;
    input_temp_8_vec.push_back(input_temp_8_inner);
  }
  int* flag = &input_temp_8_vec[0];
  clock_t begin = clock();
  decomplite_reference_multi_scal::multi_scal(au_1, irow_1, jq_1, au_2, irow_2, jq_2, m, n, value, flag);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(au_1, irow_1, jq_1, au_2, irow_2, jq_2, m, n, value, flag);
}