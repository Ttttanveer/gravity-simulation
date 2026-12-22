#include "config.h"

class particle {
    float m; // mass
    float x;
    float y;
    float vx;
    float vy;
    float dvx;
    float dvy;

    void pos(float t) {
        x += vx * t;
        y += vy * t;
    }

    void velocity(float t) {
        vx += dvx * t;
        vy += dvy * t;
    }
};

int main()
{
}
