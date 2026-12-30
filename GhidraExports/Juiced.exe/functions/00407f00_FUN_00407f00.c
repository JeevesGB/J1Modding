// FUN_00407f00 at 00407f00

float10 FUN_00407f00(float param_1,float param_2,float param_3)

{
  if (param_2 < param_1) {
    return (float10)param_1;
  }
  if (param_3 < param_2) {
    return (float10)param_3;
  }
  return (float10)param_2;
}

