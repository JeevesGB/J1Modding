// FUN_004f35a0 at 004f35a0

float10 FUN_004f35a0(float param_1,float param_2,float param_3)

{
  if (param_2 < param_1) {
    return ((float10)param_1 - (float10)param_1) / ((float10)param_3 - (float10)param_1);
  }
  if (param_3 < param_2) {
    return ((float10)param_3 - (float10)param_1) / ((float10)param_3 - (float10)param_1);
  }
  return ((float10)param_2 - (float10)param_1) / ((float10)param_3 - (float10)param_1);
}

