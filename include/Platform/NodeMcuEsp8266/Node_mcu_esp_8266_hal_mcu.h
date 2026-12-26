#ifndef NODE_MCU_ESP_8266_HAL_MCU_H
#define NODE_MCU_ESP_8266_HAL_MCU_H
#include "HAL/hal_mcu.h"


class NodeMcuEsp8266HalMcu : public HalMcu
{
public:
  NodeMcuEsp8266HalMcu();
  ~NodeMcuEsp8266HalMcu();

   float read_ambient_temperature()  override;

   float read_ambient_humidity() override;

    float read_soil_temprature() override;

   float read_soil_humidity() override;

   float read_luminosity() override;

   float read_water_volume() override;

   ReservoirStatus read_reservoir_status() override;

  /*output metotları*/
   void engin_run(EngineRotation rotation, int speed, int limit) override;

   void engin_stop() override;

   void buzzer_on() override;

   void buzzer_off() override;


private:

};

#endif // NODE_MCU_ESP_8266_HAL_MCU_H


