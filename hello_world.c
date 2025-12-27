#include <stdio.h>
#include <stdbool.h>
#include "pico/stdio.h"
#include "pico/time.h"

int main() {
    stdio_init_all();

    while (true) {
    	printf("Hello World : )\n");
      sleep_ms(100);
    }
}
