
#ifndef HAL_MCU_H
#define HAL_MCU_H

class Hal_Mcu
{

public:
    Hal_Mcu() {}
    ~Hal_Mcu() {}

    /*input metotları*/
    virtual float read_ambient_temperature() = 0;

    virtual float read_ambient_humidity() = 0;

    virtual float read_soil_temprature() = 0;

    virtual float read_soil_humidity() = 0;

    virtual float read_luminosity() = 0;

    virtual float read_water_volume()  = 0;

    /*output metotları*/
    virtual void engin_run(int rotation, int speed, int limit) = 0;

    virtual void engin_stop() = 0;

    virtual void buzzer_on() = 0;
    
    virtual void buzzer_off() = 0;

    private:
};

#endif // HAL_MCU_H