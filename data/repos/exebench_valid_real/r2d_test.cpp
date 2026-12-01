// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <math.h>
#include <iostream>

namespace decomplite_reference_r2d {
#include "r2d.c"
}
using namespace decomplite_reference_r2d;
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

void write_output(double* ra, double* dec, int* ih, double* am, char* isgn, int* id, double* amin) {
  json output_json;
  std::vector<json> output_temp_7;
  for (unsigned int i8 = 0; i8 < 32; i8++) {
    double output_temp_9 = ra[i8];

    output_temp_7.push_back(output_temp_9);
  }
  output_json["ra"] = output_temp_7;
  std::vector<json> output_temp_10;
  for (unsigned int i11 = 0; i11 < 32; i11++) {
    double output_temp_12 = dec[i11];

    output_temp_10.push_back(output_temp_12);
  }
  output_json["dec"] = output_temp_10;
  std::vector<json> output_temp_13;
  for (unsigned int i14 = 0; i14 < 32; i14++) {
    int output_temp_15 = ih[i14];

    output_temp_13.push_back(output_temp_15);
  }
  output_json["ih"] = output_temp_13;
  std::vector<json> output_temp_16;
  for (unsigned int i17 = 0; i17 < 32; i17++) {
    double output_temp_18 = am[i17];

    output_temp_16.push_back(output_temp_18);
  }
  output_json["am"] = output_temp_16;

  output_json["isgn"] = isgn;
  std::vector<json> output_temp_19;
  for (unsigned int i20 = 0; i20 < 32; i20++) {
    int output_temp_21 = id[i20];

    output_temp_19.push_back(output_temp_21);
  }
  output_json["id"] = output_temp_19;
  std::vector<json> output_temp_22;
  for (unsigned int i23 = 0; i23 < 32; i23++) {
    double output_temp_24 = amin[i23];

    output_temp_22.push_back(output_temp_24);
  }
  output_json["amin"] = output_temp_22;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  std::vector<double> input_temp_1_vec;
  for (auto& elem : input_json["ra"]) {
    double input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  double* ra = &input_temp_1_vec[0];
  std::vector<double> input_temp_2_vec;
  for (auto& elem : input_json["dec"]) {
    double input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  double* dec = &input_temp_2_vec[0];
  std::vector<int> input_temp_3_vec;
  for (auto& elem : input_json["ih"]) {
    int input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  int* ih = &input_temp_3_vec[0];
  std::vector<double> input_temp_4_vec;
  for (auto& elem : input_json["am"]) {
    double input_temp_4_inner = elem;
    input_temp_4_vec.push_back(input_temp_4_inner);
  }
  double* am = &input_temp_4_vec[0];
  char* isgn = strdup(input_json["isgn"].get<std::string>().c_str());
  std::vector<int> input_temp_5_vec;
  for (auto& elem : input_json["id"]) {
    int input_temp_5_inner = elem;
    input_temp_5_vec.push_back(input_temp_5_inner);
  }
  int* id = &input_temp_5_vec[0];
  std::vector<double> input_temp_6_vec;
  for (auto& elem : input_json["amin"]) {
    double input_temp_6_inner = elem;
    input_temp_6_vec.push_back(input_temp_6_inner);
  }
  double* amin = &input_temp_6_vec[0];
  clock_t begin = clock();
  decomplite_reference_r2d::r2d(ra, dec, ih, am, isgn, id, amin);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(ra, dec, ih, am, isgn, id, amin);
}