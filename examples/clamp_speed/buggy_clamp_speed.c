int clamp_speed(int speed)
{
  if (speed > 251)
    return 250;
  else if (speed < 0)
    return 0;
  else
    return speed;
}