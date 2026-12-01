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

namespace decomplite_reference_intersect_triangle1 {
#include "intersect_triangle1.c"
}
using namespace decomplite_reference_intersect_triangle1;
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

void write_output(double* orig, double* dir, double* vert0, double* vert1, double* vert2, double* t, double* u, double* v, int returnv) {
  json output_json;
  std::vector<json> output_temp_9;
  for (unsigned int i10 = 0; i10 < 3; i10++) {
    double output_temp_11 = orig[i10];

    output_temp_9.push_back(output_temp_11);
  }
  output_json["orig"] = output_temp_9;
  std::vector<json> output_temp_12;
  for (unsigned int i13 = 0; i13 < 3; i13++) {
    double output_temp_14 = dir[i13];

    output_temp_12.push_back(output_temp_14);
  }
  output_json["dir"] = output_temp_12;
  std::vector<json> output_temp_15;
  for (unsigned int i16 = 0; i16 < 3; i16++) {
    double output_temp_17 = vert0[i16];

    output_temp_15.push_back(output_temp_17);
  }
  output_json["vert0"] = output_temp_15;
  std::vector<json> output_temp_18;
  for (unsigned int i19 = 0; i19 < 3; i19++) {
    double output_temp_20 = vert1[i19];

    output_temp_18.push_back(output_temp_20);
  }
  output_json["vert1"] = output_temp_18;
  std::vector<json> output_temp_21;
  for (unsigned int i22 = 0; i22 < 3; i22++) {
    double output_temp_23 = vert2[i22];

    output_temp_21.push_back(output_temp_23);
  }
  output_json["vert2"] = output_temp_21;
  std::vector<json> output_temp_24;
  for (unsigned int i25 = 0; i25 < 32; i25++) {
    double output_temp_26 = t[i25];

    output_temp_24.push_back(output_temp_26);
  }
  output_json["t"] = output_temp_24;
  std::vector<json> output_temp_27;
  for (unsigned int i28 = 0; i28 < 32; i28++) {
    double output_temp_29 = u[i28];

    output_temp_27.push_back(output_temp_29);
  }
  output_json["u"] = output_temp_27;
  std::vector<json> output_temp_30;
  for (unsigned int i31 = 0; i31 < 32; i31++) {
    double output_temp_32 = v[i31];

    output_temp_30.push_back(output_temp_32);
  }
  output_json["v"] = output_temp_30;

  output_json["returnv"] = returnv;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  std::vector<double> input_temp_1_vec;
  for (auto& elem : input_json["orig"]) {
    double input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  double* orig = &input_temp_1_vec[0];
  std::vector<double> input_temp_2_vec;
  for (auto& elem : input_json["dir"]) {
    double input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  double* dir = &input_temp_2_vec[0];
  std::vector<double> input_temp_3_vec;
  for (auto& elem : input_json["vert0"]) {
    double input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  double* vert0 = &input_temp_3_vec[0];
  std::vector<double> input_temp_4_vec;
  for (auto& elem : input_json["vert1"]) {
    double input_temp_4_inner = elem;
    input_temp_4_vec.push_back(input_temp_4_inner);
  }
  double* vert1 = &input_temp_4_vec[0];
  std::vector<double> input_temp_5_vec;
  for (auto& elem : input_json["vert2"]) {
    double input_temp_5_inner = elem;
    input_temp_5_vec.push_back(input_temp_5_inner);
  }
  double* vert2 = &input_temp_5_vec[0];
  std::vector<double> input_temp_6_vec;
  for (auto& elem : input_json["t"]) {
    double input_temp_6_inner = elem;
    input_temp_6_vec.push_back(input_temp_6_inner);
  }
  double* t = &input_temp_6_vec[0];
  std::vector<double> input_temp_7_vec;
  for (auto& elem : input_json["u"]) {
    double input_temp_7_inner = elem;
    input_temp_7_vec.push_back(input_temp_7_inner);
  }
  double* u = &input_temp_7_vec[0];
  std::vector<double> input_temp_8_vec;
  for (auto& elem : input_json["v"]) {
    double input_temp_8_inner = elem;
    input_temp_8_vec.push_back(input_temp_8_inner);
  }
  double* v = &input_temp_8_vec[0];
  clock_t begin = clock();
  int returnv = decomplite_reference_intersect_triangle1::intersect_triangle1(orig, dir, vert0, vert1, vert2, t, u, v);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(orig, dir, vert0, vert1, vert2, t, u, v, returnv);
}