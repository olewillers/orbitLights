#include "inc/lights.h"
#include "inc/progs.h"

int main(void) {
    
    initLights();
    initRandom();

    while (1) {
        progRandom();
    }

    return 1;
}
