/******************************************************************************
 * @file    ultrasonic.h
 * @brief   HC-SR04 Ultrasonic Sensor Driver Interface.
 *
 * This header declares the APIs, data structures, and error codes required
 * to initialize the ultrasonic sensor and measure distance using the ESP32.
 *
 * Platform : ESP32
 * Framework: ESP-IDF v5.2.2
 *
 * Author   : Manirul
 ******************************************************************************/
#ifndef __ULTRASONIC_H__
#define __ULTRASONIC_H__

#include <driver/gpio.h>
#include <esp_err.h>

#ifdef __cplusplus
extern "C" {
#endif

#define ESP_ERR_ULTRASONIC_PING         0x200
#define ESP_ERR_ULTRASONIC_PING_TIMEOUT 0x201
#define ESP_ERR_ULTRASONIC_ECHO_TIMEOUT 0x202

/**
 * Device descriptor
 */
typedef struct
{
    gpio_num_t trigger_pin; //!< GPIO output pin for trigger
    gpio_num_t echo_pin;    //!< GPIO input pin for echo
} ultrasonic_sensor_t;

esp_err_t ultrasonic_init(const ultrasonic_sensor_t *dev);

esp_err_t ultrasonic_measure_raw(const ultrasonic_sensor_t *dev, uint32_t max_time_us, uint32_t *time_us);

esp_err_t ultrasonic_measure(const ultrasonic_sensor_t *dev, float max_distance, float *distance);

esp_err_t ultrasonic_measure_cm(const ultrasonic_sensor_t *dev, uint32_t max_distance, uint32_t *distance);

#ifdef __cplusplus
}
#endif

#endif /* __ULTRASONIC_H__ */