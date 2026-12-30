#include <assert.h>


int clamp_speed(int speed);

int main(void) {

  assert(clamp_speed(-1) == 0);
  assert(clamp_speed(0) == 0);
  assert(clamp_speed(1) == 1);
  assert(clamp_speed(120) == 120);
  assert(clamp_speed(249) == 249);
  assert(clamp_speed(250) == 250);
  assert(clamp_speed(251) == 250);
  return 0;
}