// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h> /* for log10() and floor() */
#include <stdio.h> /* for printf() */
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <math.h>
#include <iostream>

namespace decomplite_reference_usize_as_string {
#include "usize_as_string.c"
}
using namespace decomplite_reference_usize_as_string;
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

void write_output(unsigned long int number, char* ibuf, unsigned long int* psize, char* returnv) {
  json output_json;
  std::vector<json> output_temp_3;
  for (unsigned int i4 = 0; i4 < 65; i4++) {
    char output_temp_5 = ibuf[i4];

    output_temp_3.push_back(output_temp_5);
  }
  output_json["ibuf"] = output_temp_3;
  std::vector<json> output_temp_6;
  for (unsigned int i7 = 0; i7 < 32; i7++) {
    unsigned long int output_temp_8 = psize[i7];

    output_temp_6.push_back(output_temp_8);
  }
  output_json["psize"] = output_temp_6;

  output_json["returnv"] = returnv;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  unsigned long int number = input_json["number"];
  std::vector<char> input_temp_1_vec;
  for (auto& elem : input_json["ibuf"]) {
    char input_temp_1_inner = elem.get<char>();
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  char* ibuf = &input_temp_1_vec[0];
  std::vector<unsigned long int> input_temp_2_vec;
  for (auto& elem : input_json["psize"]) {
    unsigned long int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  unsigned long int* psize = &input_temp_2_vec[0];
  clock_t begin = clock();
  char* returnv = decomplite_reference_usize_as_string::usize_as_string(number, ibuf, psize);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(number, ibuf, psize, returnv);
}