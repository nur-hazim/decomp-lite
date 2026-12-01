struct pico_mqtt_packet sub_1119(const struct pico_mqtt_packet* packet, size_t length)
{
 struct pico_mqtt_packet result = { 0 };

 if(length < 2)
 {
  return result;
 }

 result.length = length - 1;
 result.data = malloc(result.length);
 if(result.data == NULL)
 {
  return result;
 }

 for(size_t i = 0; i < length; i++)
 {
  result.data[i] = packet[i].data[i];
 }

 return result;
}
