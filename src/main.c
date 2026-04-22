#include <zephyr/kernel.h>
#include <zephyr/device.h>
#include <zephyr/drivers/i2c.h>
#include <stdio.h>
#include "sht41.h"

// Get access to the SHT41 sensor
#define I2C_SHT41_NODE DT_NODELABEL(sht41sensor)

int main(void)
{
        const struct device *const i2c_dev = DEVICE_DT_GET(DT_NODELABEL(i2c20));
        
        if (!device_is_ready(i2c_dev)) 
        {
            printf("Error: I2C Peripheral not ready\n");
            return 1;
        }

        // SHT41
	static const struct i2c_dt_spec dev_i2c_sht41 = I2C_DT_SPEC_GET(I2C_SHT41_NODE);
	if (!device_is_ready(dev_i2c_sht41.bus)) {
		printf("I2C bus %s is not ready!\n\r",dev_i2c_sht41.bus->name);
		return 0;
	}
	sht41_set_i2c_spec(&dev_i2c_sht41);

        printf("Get SH41 serial numner\n");
	uint32_t sht41_serial = 0;
	if (sht41_get_serial_number(&sht41_serial) != 0)
	{
		printf("Error getting sht41 serial number\n");
		return 0;
	}

	printf("Serial number is :0x%x\n", sht41_serial);

        for(;;)
        {
                float temperature = 0.f;
                float humidity = 0.f;
                if (sht41_get_temperature_and_humidity(&temperature, &humidity) != 0)
                {
                        printf("Error getting sht41 measurement\n");
                        return 0;
                }
        
                printf("Temperature: %.2f C, Humidity: %.2f %%\n", (double)temperature, (double)humidity);
                k_msleep(1000);
        }

        return 0;
}
