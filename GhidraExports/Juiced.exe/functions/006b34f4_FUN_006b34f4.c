// FUN_006b34f4 at 006b34f4

float10 FUN_006b34f4(double param_1)

{
  float10 fVar1;
  
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)FUN_0040ae9a();
    return fVar1;
  }
  return (float10)param_1;
}

