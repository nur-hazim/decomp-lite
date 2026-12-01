// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <iostream>

namespace decomplite_reference_P_stats {
#include "P_stats.c"
}
using namespace decomplite_reference_P_stats;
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

void write_output(float* prcp, int* rain_hrs, int* conseq_hrs, int* st_hr, float* max_p, int* max_hr, int mo, int* pflag) {
  json output_json;
  std::vector<json> output_temp_8;
  for (unsigned int i9 = 0; i9 < 32; i9++) {
    float output_temp_10 = prcp[i9];

    output_temp_8.push_back(output_temp_10);
  }
  output_json["prcp"] = output_temp_8;
  std::vector<json> output_temp_11;
  for (unsigned int i12 = 0; i12 < 32; i12++) {
    int output_temp_13 = rain_hrs[i12];

    output_temp_11.push_back(output_temp_13);
  }
  output_json["rain_hrs"] = output_temp_11;
  std::vector<json> output_temp_14;
  for (unsigned int i15 = 0; i15 < 32; i15++) {
    int output_temp_16 = conseq_hrs[i15];

    output_temp_14.push_back(output_temp_16);
  }
  output_json["conseq_hrs"] = output_temp_14;
  std::vector<json> output_temp_17;
  for (unsigned int i18 = 0; i18 < 32; i18++) {
    int output_temp_19 = st_hr[i18];

    output_temp_17.push_back(output_temp_19);
  }
  output_json["st_hr"] = output_temp_17;
  std::vector<json> output_temp_20;
  for (unsigned int i21 = 0; i21 < 32; i21++) {
    float output_temp_22 = max_p[i21];

    output_temp_20.push_back(output_temp_22);
  }
  output_json["max_p"] = output_temp_20;
  std::vector<json> output_temp_23;
  for (unsigned int i24 = 0; i24 < 32; i24++) {
    int output_temp_25 = max_hr[i24];

    output_temp_23.push_back(output_temp_25);
  }
  output_json["max_hr"] = output_temp_23;
  std::vector<json> output_temp_26;
  for (unsigned int i27 = 0; i27 < 32; i27++) {
    int output_temp_28 = pflag[i27];

    output_temp_26.push_back(output_temp_28);
  }
  output_json["pflag"] = output_temp_26;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  std::vector<float> input_temp_1_vec;
  for (auto& elem : input_json["prcp"]) {
    float input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  float* prcp = &input_temp_1_vec[0];
  std::vector<int> input_temp_2_vec;
  for (auto& elem : input_json["rain_hrs"]) {
    int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  int* rain_hrs = &input_temp_2_vec[0];
  std::vector<int> input_temp_3_vec;
  for (auto& elem : input_json["conseq_hrs"]) {
    int input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  int* conseq_hrs = &input_temp_3_vec[0];
  std::vector<int> input_temp_4_vec;
  for (auto& elem : input_json["st_hr"]) {
    int input_temp_4_inner = elem;
    input_temp_4_vec.push_back(input_temp_4_inner);
  }
  int* st_hr = &input_temp_4_vec[0];
  std::vector<float> input_temp_5_vec;
  for (auto& elem : input_json["max_p"]) {
    float input_temp_5_inner = elem;
    input_temp_5_vec.push_back(input_temp_5_inner);
  }
  float* max_p = &input_temp_5_vec[0];
  std::vector<int> input_temp_6_vec;
  for (auto& elem : input_json["max_hr"]) {
    int input_temp_6_inner = elem;
    input_temp_6_vec.push_back(input_temp_6_inner);
  }
  int* max_hr = &input_temp_6_vec[0];
  int mo = input_json["mo"];
  std::vector<int> input_temp_7_vec;
  for (auto& elem : input_json["pflag"]) {
    int input_temp_7_inner = elem;
    input_temp_7_vec.push_back(input_temp_7_inner);
  }
  int* pflag = &input_temp_7_vec[0];
  clock_t begin = clock();
  decomplite_reference_P_stats::P_stats(prcp, rain_hrs, conseq_hrs, st_hr, max_p, max_hr, mo, pflag);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(prcp, rain_hrs, conseq_hrs, st_hr, max_p, max_hr, mo, pflag);
}