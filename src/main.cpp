#include "pico/stdlib.h"
#include "ssd1351.hpp"
#include "map.hpp"
#include <cmath>
#include <cstdio> // snprintf
#include "hardware/structs/rosc.h"

#define TARGET_FPS 60

int main() {
    stdio_init_all();
    
    int counter = 0;

    SSD1351::Pins pins{18,  19,   17, 20, 21};
                    // sck, mosi, cs, dc, rst
    SSD1351 disp(spi0, pins);
    disp.begin();

    disp.clear(SSD1351::rgb565(0, 0, 0));
    disp.drawString(16, 0, "Sliding Strolch", SSD1351::rgb565(94, 63, 42), 1);
    disp.show();
    
    sleep_ms(3000);

    while(true) {
        
        
        
        sleep_ms(1000.0 / TARGET_FPS);
    };
}
