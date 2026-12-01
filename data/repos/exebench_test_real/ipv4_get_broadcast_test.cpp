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

namespace decomplite_reference_ipv4_get_broadcast {
#include "ipv4_get_broadcast.c"
}
using namespace decomplite_reference_ipv4_get_broadcast;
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

void write_output(unsigned long int ip, unsigned long int mask, unsigned long int* broadcast, short returnv) {
  json output_json;
  std::vector<json> output_temp_2;
  for (unsigned int i3 = 0; i3 < 32; i3++) {
    unsigned long int output_temp_4 = broadcast[i3];

    output_temp_2.push_back(output_temp_4);
  }
  output_json["broadcast"] = output_temp_2;

  output_json["returnv"] = returnv;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  unsigned long int ip = input_json["ip"];
  unsigned long int mask = input_json["mask"];
  std::vector<unsigned long int> input_temp_1_vec;
  for (auto& elem : input_json["broadcast"]) {
    unsigned long int input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  unsigned long int* broadcast = &input_temp_1_vec[0];
  clock_t begin = clock();
  short returnv = decomplite_reference_ipv4_get_broadcast::ipv4_get_broadcast(ip, mask, broadcast);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(ip, mask, broadcast, returnv);
}