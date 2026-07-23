# =============================================================================
# CMake configuration for the main application component.
# Registers source files and include directories with ESP-IDF.
# =============================================================================

idf_component_register(SRCS "main.c"
                    INCLUDE_DIRS ".")