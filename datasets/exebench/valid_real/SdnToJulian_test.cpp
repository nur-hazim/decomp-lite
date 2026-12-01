// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <limits.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <math.h>
#include <iostream>

namespace decomplite_reference_SdnToJulian {
#include "SdnToJulian.c"
}
using namespace decomplite_reference_SdnToJulian;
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

void write_output(long int sdn, int* pYear, int* pMonth, int* pDay) {
  json output_json;
  std::vector<json> output_temp_4;
  for (unsigned int i5 = 0; i5 < 32; i5++) {
    int output_temp_6 = pYear[i5];

    output_temp_4.push_back(output_temp_6);
  }
  output_json["pYear"] = output_temp_4;
  std::vector<json> output_temp_7;
  for (unsigned int i8 = 0; i8 < 32; i8++) {
    int output_temp_9 = pMonth[i8];

    output_temp_7.push_back(output_temp_9);
  }
  output_json["pMonth"] = output_temp_7;
  std::vector<json> output_temp_10;
  for (unsigned int i11 = 0; i11 < 32; i11++) {
    int output_temp_12 = pDay[i11];

    output_temp_10.push_back(output_temp_12);
  }
  output_json["pDay"] = output_temp_10;

  output_json["INT_MAX"] = INT_MAX;

  output_json["INT_MIN"] = INT_MIN;

  output_json["LONG_MAX"] = LONG_MAX;

  output_json["LONG_MIN"] = LONG_MIN;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  long int sdn = input_json["sdn"];
  std::vector<int> input_temp_1_vec;
  for (auto& elem : input_json["pYear"]) {
    int input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  int* pYear = &input_temp_1_vec[0];
  std::vector<int> input_temp_2_vec;
  for (auto& elem : input_json["pMonth"]) {
    int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  int* pMonth = &input_temp_2_vec[0];
  std::vector<int> input_temp_3_vec;
  for (auto& elem : input_json["pDay"]) {
    int input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  int* pDay = &input_temp_3_vec[0];
  long int INT_MAX;
  long int INT_MIN;
  int LONG_MAX;
  int LONG_MIN;
  clock_t begin = clock();
  decomplite_reference_SdnToJulian::SdnToJulian(sdn, pYear, pMonth, pDay);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(sdn, pYear, pMonth, pDay);
}