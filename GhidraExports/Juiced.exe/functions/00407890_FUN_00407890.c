// FUN_00407890 at 00407890

float10 FUN_00407890(float param_1)

{
  if (param_1 < 0.0) {
    return (float10)-1.0;
  }
  if (0.0 < param_1) {
    return (float10)1.0;
  }
  return (float10)0.0;
}

