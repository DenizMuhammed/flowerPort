#include <Arduino.h>
#include "Platform/NodeMcuEsp8266/Node_mcu_esp_8266_hal_mcu.h"


NodeMcuEsp8266HalMcu::NodeMcuEsp8266HalMcu() {

}

NodeMcuEsp8266HalMcu::~NodeMcuEsp8266HalMcu() {
  
}

float NodeMcuEsp8266HalMcu::read_ambient_temperature() {
  return 0.1;

}