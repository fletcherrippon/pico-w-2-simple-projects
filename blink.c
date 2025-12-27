 #include <stdbool.h>
 #include "pico/stdio.h"
 #include "pico/cyw43_arch.h"
 #include "pico/time.h"

 int main() {
     stdio_init_all();

     if (cyw43_arch_init()) {
         return -1;
     }

     while (true) {
         cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, 1);
         sleep_ms(100);
         cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, 0);
         sleep_ms(100);
     }
 }
