cmake_minimum_required(VERSION 3.13)

include(pico_sdk_import.cmake)

project(hello_world C CXX ASM)

pico_sdk_init()

add_executable(hello_world
    hello_world.c
)

target_link_libraries(hello_world
    pico_stdlib
    pico_cyw43_arch_none
)

# Enable USB output, disable UART
pico_enable_stdio_usb(hello_world 1)
pico_enable_stdio_uart(hello_world 0)

pico_add_extra_outputs(hello_world)
