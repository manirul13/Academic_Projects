# =============================================================================
# CMake configuration for the Ultrasonic Sensor Driver component.
# Registers the ultrasonic driver with the ESP-IDF build system.
# =============================================================================
idf_component_register(
    INCLUDE_DIRS .
    REQUIRES freertos
)