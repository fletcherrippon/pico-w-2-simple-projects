#include "pico/stdio.h"
#include "pico/time.h"
#include <stdbool.h>
#include <stdio.h>

int main() {
  stdio_init_all();

  while (true) {
    printf("Hello World : )\n");
    sleep_ms(100);
  }
}
